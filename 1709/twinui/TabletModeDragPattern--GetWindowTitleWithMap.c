/*
 * XREFs of TabletModeDragPattern::GetWindowTitleWithMap @ 0x180437194
 * Callers:
 *     TabletModeDragPattern::GenerateStringWithMap @ 0x180436BFC (TabletModeDragPattern--GenerateStringWithMap.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUHWND__@@V?$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUHWND__@@@Z @ 0x1802821C8 (-s_LookupEntry@-$CSimpleHashTable@PEAUHWND__@@V-$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@V-$.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIApplicationView@@AEBQEBGPEAPEBG@Z @ 0x1804372F4 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIApplicationView@@PEBGV-$CDefaultHashPolicy@PEAUIApplicat.c)
 */

__int64 __fastcall TabletModeDragPattern::GetWindowTitleWithMap(
        IApplicationView *view,
        CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> *appNames,
        wchar_t **windowTitle)
{
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rcx
  signed int v7; // ebx
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v8; // rcx
  wchar_t *value; // rcx
  unsigned int v10; // edx
  HWND WindowForView; // rax
  int v12; // edx
  const wchar_t **v14; // [rsp+20h] [rbp-258h]
  wchar_t *windowTextCopy; // [rsp+30h] [rbp-248h] BYREF
  IApplicationView *key; // [rsp+38h] [rbp-240h] BYREF
  WCHAR windowText[264]; // [rsp+40h] [rbp-238h] BYREF
  void *retaddr; // [rsp+278h] [rbp+0h]

  *windowTitle = 0LL;
  key = view;
  rgBuckets = appNames->_rgBuckets;
  v7 = rgBuckets == 0LL ? 0x8002802B : 0;
  if ( rgBuckets
    && (v8 = CSimpleHashTable<HWND__ *,Microsoft::WRL::ComPtr<ISwitchItemElement>,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               rgBuckets,
               appNames->_cBuckets,
               &key),
        v7 = v8->_state != OCCUPIED ? 0x8002802B : 0,
        v8->_state == OCCUPIED) )
  {
    value = (wchar_t *)v8->_value;
  }
  else
  {
    value = windowTextCopy;
  }
  if ( v7 < 0 )
  {
    if ( v7 != -2147319765 )
    {
      v10 = 42;
      goto LABEL_17;
    }
    WindowForView = ApplicationViewHelpers::GetWindowForView(view);
    if ( !WindowForView )
    {
      v7 = -2147467259;
      v10 = 26;
      goto LABEL_17;
    }
    InternalGetWindowText(WindowForView, windowText, 260);
    if ( SHStrDupW(windowText, &windowTextCopy) >= 0
      && CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
           appNames,
           v12,
           &key,
           (const wchar_t *const *)&windowTextCopy,
           v14) < 0 )
    {
      CoTaskMemFree(windowTextCopy);
    }
    v7 = SHStrDupW(windowText, windowTitle);
    if ( v7 < 0 )
    {
      v10 = 40;
      goto LABEL_17;
    }
  }
  else
  {
    v7 = SHStrDupW(value, windowTitle);
    if ( v7 < 0 )
    {
      v10 = 21;
LABEL_17:
      wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v7);
    }
  }
  return (unsigned int)v7;
}
