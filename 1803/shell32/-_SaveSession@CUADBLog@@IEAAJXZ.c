/*
 * XREFs of ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800261F0
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18001DA78 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180024F18 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804512B0 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804515E8 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804516FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804517F4 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x180451918 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180451A00 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180451CE8 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180451F6C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180024700 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x180451060 (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 */

__int64 __fastcall CUADBLog::_SaveSession(WCHAR *this)
{
  int v2; // ecx
  unsigned int v3; // edi
  BYTE *v4; // rcx
  int v5; // eax
  struct CRebuildSessionTask *v7; // rsi
  __int64 v8; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  LPCWCH v10[2]; // [rsp+38h] [rbp-20h] BYREF

  v10[0] = this;
  v10[1] = L"UEME_CTLSESSION";
  v2 = *((_DWORD *)this + 711);
  v3 = 1;
  *((_DWORD *)this + 711) = v2 & 0xFFFFFFFB;
  if ( (v2 & 4) != 0 )
  {
    v7 = CRebuildSessionTask_Create((struct CUADBLog *)this);
    if ( v7 )
    {
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v7,
               &CLSID_RebuildSessionTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0(v8, &Shell32_UA_RebuildSessionScheduled_Info);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( (this[1422] & 2) != 0 )
  {
    v4 = (BYTE *)(this + 616);
    if ( (__int64 (__fastcall *)(const BYTE *, DWORD, LPCWCH *))off_1805F81A8[0] == CUADBLog::s_Write )
      v5 = CUADBLog::s_Write(v4, 0x64Cu, v10);
    else
      v5 = off_1805F81A8[0](v4, 1612u, (struct NRWINFO *)v10);
    v3 = v5;
    if ( v5 >= 0 )
      *((_DWORD *)this + 711) &= ~2u;
  }
  return v3;
}
