/*
 * XREFs of ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x1801CDB48
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801CBF18 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1801C7410 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCDBurn::_CreateDirInJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct tagSTATSTG *a4,
        struct IFsiDirectoryItem **a5)
{
  int v8; // edi
  OLECHAR *v9; // rbx
  UINT v10; // eax
  OLECHAR *v11; // rbx
  UINT v12; // eax
  BSTR v13; // rax
  OLECHAR *v14; // rbx
  int v16; // [rsp+28h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-20h] BYREF
  void (__fastcall ***v18)(_QWORD, GUID *, struct IFsiDirectoryItem **); // [rsp+38h] [rbp-18h] BYREF
  struct IFsiDirectoryItem *v19; // [rsp+40h] [rbp-10h] BYREF

  *a5 = 0LL;
  bstrString = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR *))a3->lpVtbl->get_FullPath)(a3, &bstrString);
  if ( v8 >= 0 )
  {
    v9 = SysAllocString(L"\\");
    v10 = SysStringLen(v9);
    ATL::CComBSTR::Append((const void **)&bstrString, v9, v10);
    SysFreeString(v9);
    v11 = SysAllocString(a4->pwcsName);
    v12 = SysStringLen(v11);
    ATL::CComBSTR::Append((const void **)&bstrString, v11, v12);
    SysFreeString(v11);
    v8 = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR, int *))a2->lpVtbl->Exists)(a2, bstrString, &v16);
    if ( v8 >= 0 )
    {
      if ( v16 == 2 )
      {
        v8 = -2147024844;
      }
      else
      {
        v13 = SysAllocString(a4->pwcsName);
        v14 = v13;
        if ( v13 )
        {
          if ( !v16 )
            v8 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR))a3->lpVtbl->AddDirectory)(a3, v13);
          if ( v8 >= 0 )
          {
            v18 = 0LL;
            v8 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, _QWORD))a3->lpVtbl->get_Item)(
                   a3,
                   v14,
                   &v18);
            if ( v8 >= 0 )
            {
              v19 = 0LL;
              if ( v18 && ((**v18)(v18, &GUID_2c941fdc_975b_59be_a960_9a2a262853a5, &v19), v19) )
              {
                *a5 = v19;
                v8 = 0;
              }
              else
              {
                v8 = -2147467262;
              }
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
          }
        }
        else
        {
          v8 = -2147024882;
        }
        SysFreeString(v14);
      }
    }
  }
  SysFreeString(bstrString);
  return (unsigned int)v8;
}
