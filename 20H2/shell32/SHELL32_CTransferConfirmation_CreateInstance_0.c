/*
 * XREFs of SHELL32_CTransferConfirmation_CreateInstance_0 @ 0x1803B59A0
 * Callers:
 *     SHELL32_CTransferConfirmation_CreateInstance @ 0x1802A9CE0 (SHELL32_CTransferConfirmation_CreateInstance.c)
 *     sub_1804A4B90 @ 0x1804A4B90 (sub_1804A4B90.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B51D4 @ 0x1803B51D4 (sub_1803B51D4.c)
 */

__int64 __fastcall SHELL32_CTransferConfirmation_CreateInstance_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 1) = off_1805B3858;
    v7[4] = 0;
    v7[6] = 0;
    *(_QWORD *)v7 = off_1805C0260;
    *((_QWORD *)v7 + 1) = off_1805C0288;
    _InterlockedIncrement(&dword_1806D7E18);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v8)(v8, a2, a3);
    if ( v6 )
      sub_1803B51D4(v8);
  }
  return v6;
}
