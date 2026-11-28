/*
 * XREFs of ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x180055E80
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800760F8 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegistryVerbArray::_AddEnumKeys(HDSA *this, HKEY a2, HKEY a3)
{
  DWORD v6; // esi
  LSTATUS i; // eax
  int v8; // ebx
  int j; // ebx
  struct _DSA *v10; // rcx
  int v11; // eax
  const WCHAR *ItemPtr; // rax
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName[4]; // [rsp+50h] [rbp-B0h] BYREF
  int (__fastcall ***pitem)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Name[64]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Class[4]; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(&pitem, 0, 0xC0uLL);
  v6 = 0;
  cchName[0] = 64;
  for ( i = RegEnumKeyExW(a2, 0, Name, cchName, 0LL, 0LL, 0LL, 0LL);
        !i;
        i = RegEnumKeyExW(a2, v6, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
  {
    cchName[0] = 64;
    for ( j = 0; ; ++j )
    {
      v10 = *this;
      v11 = *this ? *(_DWORD *)v10 : 0;
      if ( j >= v11 )
        break;
      ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(v10, j);
      if ( !StrCmpICW(Name, ItemPtr + 8) )
        goto LABEL_9;
    }
    if ( (*(int (__fastcall **)(HDSA, __int64, WCHAR *, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)this[1] + 64LL))(
           this[1],
           35651598LL,
           Name,
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           &pitem) >= 0
      && (**pitem)(pitem, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v14) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 32LL))(
             v14,
             &GUID_d960050c_f4e1_4294_ac4b_598913605923,
             &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v13 + 32LL))(v13, 131097LL, &hKey);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v8 >= 0 )
      {
        if ( (int)GetRegDataDrivenCommandWithAssociation(
                    this[2],
                    pitem,
                    a3,
                    Name,
                    &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                    Class) >= 0 )
        {
          if ( DSA_InsertItem(*this, 0x7FFFFFFF, &pitem) >= 0 )
            goto LABEL_9;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)Class + 16LL))(*(_QWORD *)Class);
        }
        RegCloseKey(hKey);
        hKey = 0LL;
      }
    }
LABEL_9:
    ++v6;
  }
}
