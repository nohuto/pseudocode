/*
 * XREFs of sub_1C0022A68 @ 0x1C0022A68
 * Callers:
 *     sub_1C0022C10 @ 0x1C0022C10 (sub_1C0022C10.c)
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 *     sub_1C0029CC4 @ 0x1C0029CC4 (sub_1C0029CC4.c)
 */

__int64 __fastcall sub_1C0022A68(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v3; // eax
  _QWORD *v5; // r13
  char v7; // di
  __int8 v8; // si
  __int16 v9; // kr00_2
  __int64 v10; // rcx
  char *v11; // rax
  int v12; // r9d
  int v13; // r8d
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD *, unsigned int *, _QWORD, _QWORD); // rsi
  int v16; // eax
  int v17; // edx
  unsigned int v18; // esi
  __int64 v19; // [rsp+28h] [rbp-30h]
  ULONG v20; // [rsp+30h] [rbp-28h]
  _QWORD v21[3]; // [rsp+40h] [rbp-18h] BYREF
  __m128i v22; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+58h] BYREF
  int v24; // [rsp+B8h] [rbp+60h] BYREF

  v3 = *(_DWORD *)(a1 + 1228);
  v21[0] = 0LL;
  v23 = 0;
  v5 = a2;
  v22.m128i_i32[2] = 0;
  *a2 = 0LL;
  v7 = 0;
  *a3 = 0;
  if ( (v3 & 2) == 0
    || (v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, unsigned int *, _QWORD, _QWORD))(a1 + 1272)) == 0LL )
  {
    v8 = *(_BYTE *)(a1 + 100);
    LOBYTE(v20) = 1;
    v9 = *(_WORD *)(a1 + 101);
    if ( sub_1C0021E30(
           *(_DEVICE_OBJECT **)(a1 + 24),
           (const WCHAR *)L"EnumeratorClass",
           &v22,
           4u,
           &v24,
           &v22.m128i_i32[2],
           v20) >= 0
      && v22.m128i_i32[2] >= 3u
      && v24 == 3 )
    {
      v8 = v22.m128i_i8[0];
      v7 = 1;
      v9 = *(__int16 *)((char *)v22.m128i_i16 + 1);
    }
    a2 = &unk_1C00151A8;
    v10 = 0LL;
    v11 = (char *)&unk_1C00151A8;
    while ( !v7 && !v11[16] || v8 != *v11 || v9 != *(_WORD *)(v11 + 1) )
    {
      v10 = (unsigned int)(v10 + 1);
      v11 += 24;
      if ( (_DWORD)v10 )
        goto LABEL_7;
    }
    v15 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, unsigned int *, _QWORD, _QWORD))*((_QWORD *)&unk_1C00151A8
                                                                                             + 3 * v10
                                                                                             + 1);
    if ( !v15 )
    {
LABEL_7:
      v12 = 15;
      LOBYTE(a2) = 4;
      v13 = 1;
      goto LABEL_8;
    }
  }
  LOBYTE(a2) = 4;
  sub_1C0005520(*(_QWORD *)(a1 + 1368), (_DWORD)a2, 1, 12, (__int64)&unk_1C0015400, *(_QWORD *)(a1 + 32));
  v16 = v15(a1 + 96, *(_QWORD *)(a1 + 56), v21, &v23, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 24));
  v18 = v16;
  if ( v16 >= 0 )
  {
    LODWORD(a2) = v21[0];
    if ( v21[0] && v23 )
    {
      return sub_1C0029CC4(a1, v21[0], v23, v5, a3);
    }
    else
    {
      v12 = 14;
      LOBYTE(a2) = 2;
      v13 = 8;
LABEL_8:
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), (_DWORD)a2, v13, v12, (__int64)&unk_1C0015400);
      return 0LL;
    }
  }
  else
  {
    LODWORD(v19) = v16;
    LOBYTE(v17) = 4;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v17, 1, 13, (__int64)&unk_1C0015400, v19);
    sub_1C000C650(
      a1,
      v18,
      0,
      -1610612726,
      1179403074,
      *(_QWORD *)(a1 + 48),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
    return v18;
  }
}
