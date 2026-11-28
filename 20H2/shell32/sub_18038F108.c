/*
 * XREFs of sub_18038F108 @ 0x18038F108
 * Callers:
 *     sub_18038EF10 @ 0x18038EF10 (sub_18038EF10.c)
 *     sub_18038F368 @ 0x18038F368 (sub_18038F368.c)
 * Callees:
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180276DAC @ 0x180276DAC (sub_180276DAC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18038F108(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // esi
  int v9; // ecx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // eax
  PWSTR ppszPathOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v15[4]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  v7 = 0;
  v8 = 0;
  v15[0] = *(_DWORD *)(a1 + 24);
  v15[1] = *(_DWORD *)(a1 + 28);
  v9 = *(_DWORD *)(a1 + 20);
  v15[2] = v9;
  v16 = *(_QWORD *)(a1 + 40);
  v17 = *(_QWORD *)(a1 + 48);
  v15[3] = *(_DWORD *)(a1 + 32);
  v10 = a2 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 && (*(_BYTE *)(a1 + 12) & 0x10) != 0 && (v9 || (*(_BYTE *)(a1 + 12) & 0x40) == 0) )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 72) + 40LL))(
                *(_QWORD *)(a1 + 72),
                *(_QWORD *)(a1 + 56),
                v15);
LABEL_8:
        v8 = v12;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 32) = sub_180276DAC(*(LPCWSTR *)(a1 + 56));
      if ( (*(_BYTE *)(a1 + 12) & 8) != 0 && (*(_DWORD *)(a1 + 20) || (*(_BYTE *)(a1 + 12) & 0x40) == 0) )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int64))(**(_QWORD **)(a1 + 72) + 32LL))(
                *(_QWORD *)(a1 + 72),
                *(_QWORD *)(a1 + 56),
                v15,
                a3);
        goto LABEL_8;
      }
    }
  }
  else if ( a3 )
  {
    ppszPathOut = 0LL;
    sub_180062D98((void **)&ppszPathOut, 0LL);
    if ( PathAllocCombine(*(PCWSTR *)(a1 + 56), (PCWSTR)(a3 + 44), 1u, &ppszPathOut) >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD, PWSTR, _DWORD *, __int64, __int64))(**(_QWORD **)(a1 + 72) + 24LL))(
             *(_QWORD *)(a1 + 72),
             ppszPathOut,
             v15,
             a3,
             a4);
    if ( ppszPathOut )
      LocalFree(ppszPathOut);
  }
  if ( v8 != -2147467263 )
    return v8;
  return v7;
}
