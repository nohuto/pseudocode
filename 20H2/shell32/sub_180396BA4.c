/*
 * XREFs of sub_180396BA4 @ 0x180396BA4
 * Callers:
 *     sub_1803938F0 @ 0x1803938F0 (sub_1803938F0.c)
 * Callees:
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180396E78 @ 0x180396E78 (sub_180396E78.c)
 */

__int64 __fastcall sub_180396BA4(__int64 a1)
{
  int v1; // ebx
  int v3; // eax
  int *v4; // rsi
  int v5; // eax
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  char v16[8]; // [rsp+58h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*(_DWORD *)(a1 + 20) )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0xCFu, (__int64)&unk_180638AE0);
    *(_DWORD *)(a1 + 20) = 1;
    v1 = sub_1800A6550(a1 + 32, 5uLL);
    if ( v1 >= 0 )
    {
      v1 = CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638A70, &ppv);
      if ( v1 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _DWORD, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L"ShellPublishing",
               0LL,
               0LL,
               0,
               a1 + 24);
        v1 = v3;
        if ( v3 < 0 )
        {
          v9 = off_1806D3008;
          if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
            goto LABEL_37;
          v10 = 213;
          v11 = v3;
        }
        else
        {
          v4 = (int *)(a1 + 12);
          v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
                 *(_QWORD *)(a1 + 24),
                 a1 + 12);
          if ( v1 >= 0 )
          {
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
              sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xD0u, (__int64)&unk_180638AE0, *v4);
            if ( !*v4 || CoCreateInstance(&stru_1806020F0, 0LL, 1u, &stru_180638AD0, &v14) < 0 )
              goto LABEL_37;
            if ( (*(int (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &unk_180638AB0, &v13) < 0 )
              goto LABEL_29;
            if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 24LL))(v13, v16) < 0 )
            {
              v6 = off_1806D3008;
              if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
                goto LABEL_28;
              v7 = 211;
              v8 = v1;
            }
            else
            {
              if ( v16[0] >= 0 )
              {
                if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
                  sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 0xD2u, (__int64)&unk_180638AE0);
                goto LABEL_28;
              }
              v5 = sub_180396E78(a1, v13);
              if ( v5 >= 0
                || (v6 = off_1806D3008, off_1806D3008 == (_UNKNOWN *)&off_1806D3008)
                || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
              {
LABEL_28:
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_29:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_37:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                return (unsigned int)v1;
              }
              v7 = 209;
              v8 = v5;
            }
            sub_1801D9B68(v6[12], v7, (__int64)&unk_180638AE0, v8);
            goto LABEL_28;
          }
          v9 = off_1806D3008;
          if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
            goto LABEL_37;
          v10 = 212;
          v11 = v1;
        }
        sub_1801D9B68(v9[12], v10, (__int64)&unk_180638AE0, v11);
        goto LABEL_37;
      }
    }
  }
  return (unsigned int)v1;
}
