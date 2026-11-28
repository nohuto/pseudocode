/*
 * XREFs of sub_180431DA8 @ 0x180431DA8
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042F75C @ 0x18042F75C (sub_18042F75C.c)
 *     sub_18042FABC @ 0x18042FABC (sub_18042FABC.c)
 *     sub_18042FB80 @ 0x18042FB80 (sub_18042FB80.c)
 *     sub_18042FF74 @ 0x18042FF74 (sub_18042FF74.c)
 */

__int64 __fastcall sub_180431DA8(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // r14
  DWORD MessagePos; // eax
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, __int64, _QWORD, _BYTE *); // rbx
  unsigned int v9; // eax
  tagPOINT v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-40h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  v3 = 0LL;
  switch ( v2 )
  {
    case -321:
      if ( *(_DWORD *)(a1 + 1004) == 4 && (**(_BYTE **)(a2 + 32) & 1) != 0 )
      {
        v7 = *(_QWORD *)(a1 + 1016);
        v8 = *(int (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 208LL);
        v9 = sub_18042F75C(a1, *(_DWORD *)(a2 + 24));
        if ( v8(v7, 1LL, v9, v12) >= 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD))(**(_QWORD **)(a1 + 1016) + 168LL))(
            *(_QWORD *)(a1 + 1016),
            0LL,
            v12,
            *(unsigned int *)(*(_QWORD *)(a2 + 32) + 4LL));
      }
      break;
    case -317:
      if ( *(_DWORD *)(a2 + 28) == 40 )
      {
        sub_18042FB80(a1, *(_DWORD *)(a2 + 24), 0LL);
      }
      else if ( *(_DWORD *)(a2 + 28) == 13 || *(_DWORD *)(a2 + 28) == 32 )
      {
        sub_18042FABC(a1, *(_DWORD *)(a2 + 24));
      }
      break;
    case -311:
      PostMessageW(*(HWND *)(a1 + 832), 0x4A9u, 0LL, 0LL);
      break;
    case -5:
      MessagePos = GetMessagePos();
      v11.x = (__int16)MessagePos;
      v11.y = SHIWORD(MessagePos);
      sub_18042FF74(a1, &v11);
      return 1LL;
  }
  return v3;
}
