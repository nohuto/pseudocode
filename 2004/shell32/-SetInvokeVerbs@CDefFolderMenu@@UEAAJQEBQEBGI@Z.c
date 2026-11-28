/*
 * XREFs of ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x18022FE70
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x180086888 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801BFE24 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x18022EFE4 (-InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefFolderMenu::SetInvokeVerbs(
        CDefFolderMenu *this,
        const unsigned __int16 *const *const a2,
        unsigned int a3)
{
  int v6; // edi
  __int64 v7; // rbx
  LPVOID *v8; // rsi
  unsigned __int64 v9; // r14
  unsigned __int64 i; // rbx
  LPVOID *v12; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-18h]

  v6 = 1;
  if ( !*((_QWORD *)this + 160) )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           (__int64)&v12,
           a3);
    v7 = 0LL;
    if ( v6 < 0 )
      goto LABEL_7;
    do
    {
      if ( (unsigned int)v7 >= a3 )
        break;
      v6 = CCoArrayOfStrings::InsertAt((CCoArrayOfStrings *)&v12, a2[v7], (unsigned int)v7);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v6 >= 0 );
    if ( v6 < 0 )
    {
LABEL_7:
      v9 = v13;
      v8 = v12;
    }
    else
    {
      *((_QWORD *)this + 159) = v12;
      *((_QWORD *)this + 161) = v14;
      *((_QWORD *)this + 160) = v13;
      *((_QWORD *)this + 162) = v15;
      v8 = 0LL;
      v14 = 0LL;
      v9 = 0LL;
    }
    for ( i = 0LL; i < v9; ++i )
    {
      CoTaskMemFree(v8[i]);
      v8[i] = 0LL;
    }
    CoTaskMemFree(v8);
    v12 = 0LL;
    v13 = 0LL;
    v15 = 0LL;
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v12);
  }
  return (unsigned int)v6;
}
