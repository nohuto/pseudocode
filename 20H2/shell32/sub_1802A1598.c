/*
 * XREFs of sub_1802A1598 @ 0x1802A1598
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     sub_1802A0E34 @ 0x1802A0E34 (sub_1802A0E34.c)
 *     sub_1802A3258 @ 0x1802A3258 (sub_1802A3258.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_180214174 @ 0x180214174 (sub_180214174.c)
 *     sub_1802A2318 @ 0x1802A2318 (sub_1802A2318.c)
 *     sub_18043E38C @ 0x18043E38C (sub_18043E38C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A1598(__int64 a1, int a2, int a3)
{
  int v5; // ebx
  _DWORD *v6; // rax
  __int64 v7; // rcx
  HWND v8; // rdx
  HWND ForegroundWindow; // rax
  unsigned int v10; // esi
  unsigned int v11; // ebx
  __int64 v12; // rcx
  HRESULT v13; // edi
  __int64 v14; // rcx
  _UNKNOWN **v15; // rcx
  __int64 v16; // rdx
  unsigned int v18; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-2Ch] BYREF
  int v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0;
  v6 = &unk_18062FAF4;
  v7 = 17LL;
  do
  {
    if ( (a2 & *(v6 - 1)) != 0 )
      v5 |= *v6;
    v6 += 2;
    --v7;
  }
  while ( v7 );
  v8 = *(HWND *)(a1 + 64);
  if ( !v8 )
  {
    ForegroundWindow = GetForegroundWindow();
    *(_QWORD *)(a1 + 64) = ForegroundWindow;
    v8 = ForegroundWindow;
  }
  v10 = v5 | a3;
  v11 = sub_18043E38C(*(_QWORD *)(a1 + 40), v8, v10);
  v18 = v11;
  if ( !v11 )
    sub_180214174(3);
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x13u, (__int64)&unk_18062FBC0, v10);
  if ( v11 )
  {
    ppv = 0LL;
    v13 = CoCreateInstance(&stru_18062FBB0, 0LL, 4u, &stru_1805FEEE0, &ppv);
    if ( v13 < 0 )
    {
      sub_1802A2318(v12, *(_QWORD *)(a1 + 40), v10, &v18);
      v15 = (_UNKNOWN **)off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 8) == 0 )
      {
        v11 = v18;
LABEL_36:
        if ( v13 < 0 && v15 != &off_1806D3008 && (*((_BYTE *)v15 + 28) & 8) != 0 )
          sub_1801D9B68((__int64)v15[2], 0x16u, (__int64)&unk_18062FBC0, v13);
        sub_18001D3AC((__int64 *)&ppv);
        return v11;
      }
      v11 = v18;
      sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x15u, (__int64)&unk_18062FBC0, v10);
LABEL_30:
      v15 = (_UNKNOWN **)off_1806D3008;
      goto LABEL_36;
    }
    v22 = 0LL;
    v13 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &unk_18064F9A8,
            &unk_18062FAD0,
            &v22);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v19);
      if ( v13 >= 0 )
      {
        v20 = -1;
        if ( v19 == 1 )
        {
          v21 = 0LL;
          v13 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  &unk_18064FE38,
                  &unk_18062FAE0,
                  &v21);
          if ( v13 >= 0 )
            v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 24LL))(v21, &v20);
          v14 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        if ( v13 >= 0 && (v19 > 1 || !v20) )
        {
          sub_1802A2318(v14, *(_QWORD *)(a1 + 40), v10, &v18);
          v15 = (_UNKNOWN **)off_1806D3008;
          if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 8) == 0 )
          {
            v11 = v18;
            goto LABEL_28;
          }
          v11 = v18;
          sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x14u, (__int64)&unk_18062FBC0, v10);
        }
      }
    }
    v15 = (_UNKNOWN **)off_1806D3008;
LABEL_28:
    v16 = v22;
    if ( !v22 )
      goto LABEL_36;
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    goto LABEL_30;
  }
  return v11;
}
