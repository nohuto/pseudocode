/*
 * XREFs of ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x18023014C
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800A5A80 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefFolderMenu::_AddToRecentDocs(CDefFolderMenu *this)
{
  int v2; // r15d
  __int64 v3; // r14
  unsigned int v4; // ecx
  __int64 v5; // rcx
  int v6; // r14d
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  LPCVOID v13; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 27) && *((_QWORD *)this + 19) && *((_DWORD *)this + 58) )
  {
    v2 = 0;
    v3 = 0LL;
    do
    {
      v4 = 16;
      if ( *((_DWORD *)this + 58) < 0x10u )
        v4 = *((_DWORD *)this + 58);
      if ( (unsigned int)v3 >= v4 )
        break;
      v9 = 536936448;
      if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 19) + 72LL))(
             *((_QWORD *)this + 19),
             1LL,
             *((_QWORD *)this + 28) + 8 * v3,
             &v9) >= 0
        && (v9 & 0x20010000) == 0 )
      {
        STORAGE_SHAddToRecentDocs(1u, *((LPCVOID *)this + 27));
        v2 = 1;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( !v2 );
  }
  else
  {
    v5 = *((_QWORD *)this + 16);
    if ( v5 )
    {
      v11 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(v5, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v11) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, &v9) >= 0 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          v8 = 16;
          if ( v9 < 0x10 )
            v8 = v9;
          if ( v7 >= v8 )
            break;
          v10 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v7, &v10) >= 0
            && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v10 + 48LL))(v10, 536936448LL, &v12) >= 0
            && (v12 & 0x20010000) == 0 )
          {
            v13 = 0LL;
            if ( (*(int (__fastcall **)(__int64, LPCVOID *))(*(_QWORD *)v10 + 32LL))(v10, &v13) >= 0 )
            {
              STORAGE_SHAddToRecentDocs(8u, v13);
              v6 = 1;
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
          ++v7;
        }
        while ( !v6 );
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
    }
  }
}
