/*
 * XREFs of sub_180392FC4 @ 0x180392FC4
 * Callers:
 *     sub_1803978D0 @ 0x1803978D0 (sub_1803978D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_18039099C @ 0x18039099C (sub_18039099C.c)
 *     sub_180563F24 @ 0x180563F24 (sub_180563F24.c)
 *     sub_180564018 @ 0x180564018 (sub_180564018.c)
 */

bool __fastcall sub_180392FC4(__int64 a1, __int64 a2)
{
  bool v4; // bl
  unsigned __int64 v5; // rsi
  int v6; // eax
  int v7; // edi
  LPVOID v8; // r14
  unsigned int v9; // ebp
  int v10; // eax
  __int64 v11; // rdi
  bool v12; // al
  _UNKNOWN **v13; // rcx
  __int64 v14; // rcx
  const wchar_t *v15; // r9
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v18) < 0 )
    goto LABEL_28;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
  if ( v5 > 0xFFFFFFFF || v18 != (_DWORD)v5 )
  {
    v4 = 1;
    goto LABEL_28;
  }
  if ( !(_DWORD)v5 )
  {
LABEL_28:
    v13 = (_UNKNOWN **)off_1806D3008;
    goto LABEL_29;
  }
  v6 = sub_180564018(1LL, &pv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = pv;
    v9 = 0;
    do
    {
      if ( v4 || v9 >= v18 )
        break;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 64LL))(a2, v9, &pv);
      if ( v7 >= 0 )
      {
        if ( sub_18039099C(*(_QWORD *)(a1 + 24), (const WCHAR *)pv) )
        {
          v4 = 0;
          v10 = sub_180563F24(v8, pv);
          v7 = v10;
          if ( v10 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
            sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x18u, (__int64)&unk_180638AE0, v10);
        }
        else
        {
          v4 = 1;
        }
        CoTaskMemFree(pv);
      }
      ++v9;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 && !v4 )
    {
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= (unsigned int)v5 )
          break;
        v12 = sub_18039099C((__int64)v8, *(const WCHAR **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) + 8 * v11));
        v4 = !v12;
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v12 );
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_28;
  }
  v13 = (_UNKNOWN **)off_1806D3008;
  if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 )
    return v4;
  if ( (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
  {
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x19u, (__int64)&unk_180638AE0, v6);
    goto LABEL_28;
  }
LABEL_29:
  if ( v13 != &off_1806D3008 && (*((_BYTE *)v13 + 108) & 1) != 0 )
  {
    v14 = (__int64)v13[12];
    v15 = L"Different";
    if ( !v4 )
      v15 = L"Same";
    sub_1801D9D68(v14, 0x1Au, (__int64)&unk_180638AE0, v15);
  }
  return v4;
}
