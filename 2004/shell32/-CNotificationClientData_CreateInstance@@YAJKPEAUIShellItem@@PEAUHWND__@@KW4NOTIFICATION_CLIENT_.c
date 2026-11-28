/*
 * XREFs of ?CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIAEBU_GUID@@PEAPEAX@Z @ 0x18027D8E0
 * Callers:
 *     ?_GetDataSnapshot@CRegisteredClient@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180280110 (-_GetDataSnapshot@CRegisteredClient@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Release@CNotificationClientData@@UEAAKXZ @ 0x18027F050 (-Release@CNotificationClientData@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNotificationClientData_CreateInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        void **ppv)
{
  _QWORD *v14; // rax
  void *v15; // rbx
  unsigned int v16; // edi

  *ppv = 0LL;
  v14 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    *v14 = &CNotificationClientData::`vftable';
    *((_DWORD *)v14 + 2) = a1;
    *((_DWORD *)v14 + 3) = 1;
    v14[2] = a2;
    v14[3] = a3;
    *((_DWORD *)v14 + 8) = a4;
    *((_DWORD *)v14 + 9) = a5;
    *((_DWORD *)v14 + 10) = a6;
    *((_DWORD *)v14 + 11) = a7;
    *((_DWORD *)v14 + 12) = a8;
    *((_DWORD *)v14 + 13) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    v16 = QISearch(
            v15,
            &`CNotificationClientData::QueryInterface'::`2'::qit,
            &GUID_a065f92a_d9d3_4c99_b8b2_f20a2585a93c,
            ppv);
    CNotificationClientData::Release((CNotificationClientData *)v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v16;
}
