/*
 * XREFs of sub_1803938F0 @ 0x1803938F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_18038F820 @ 0x18038F820 (sub_18038F820.c)
 *     sub_180392030 @ 0x180392030 (sub_180392030.c)
 *     sub_1803929F4 @ 0x1803929F4 (sub_1803929F4.c)
 *     sub_180396BA4 @ 0x180396BA4 (sub_180396BA4.c)
 */

__int64 __fastcall sub_1803938F0(__int64 a1, __int64 a2, _QWORD *a3, int *a4)
{
  int v7; // esi
  int v8; // ebx
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  wchar_t *v15; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-31h] BYREF
  __int64 v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  wchar_t v21[16]; // [rsp+60h] [rbp-9h] BYREF

  *a3 = 0LL;
  v7 = 0;
  v8 = sub_180396BA4();
  if ( v8 >= 0 )
  {
    v8 = 1;
    do
    {
      v9 = *(unsigned int *)(a1 + 16);
      if ( (unsigned int)v9 >= *(_DWORD *)(a1 + 12) )
        break;
      v10 = *(__int64 **)(a1 + 24);
      v11 = *v10;
      *(_DWORD *)(a1 + 16) = v9 + 1;
      v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, void *, __int64 *))(v11 + 32))(v10, v9, &unk_180638A60, &v17);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v17 + 48LL))(v17, v21, 16LL);
        if ( v8 < 0 )
          goto LABEL_20;
        v15 = v21;
        if ( (int)sub_18038F820((_QWORD *)(a1 + 32), v12, (LPCWCH *)&v15, &v16) >= 0 )
        {
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
            sub_1801D9D68(*((_QWORD *)off_1806D3008 + 12), 0xCAu, (__int64)&unk_180638AE0, v21);
          v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v17 + 56LL))(v17, &pv);
          if ( v8 < 0 )
          {
LABEL_20:
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
              sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xCBu, (__int64)&unk_180638AE0, v8);
            goto LABEL_23;
          }
          v8 = sub_180392030((__int64 *)&stru_180602260, (__int64)v21, (__int16 *)pv, &v19);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v19 + 32LL))(
                   v19,
                   0LL,
                   &stru_180605F50,
                   &v18);
            if ( v8 >= 0 )
            {
              v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v18)(v18, &iid, a3);
              if ( v8 >= 0 )
              {
                v7 = 1;
                if ( *(_DWORD *)(a1 + 16) == 1 )
                  sub_1803929F4(v13);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          CoTaskMemFree(pv);
        }
        if ( v8 < 0 )
          goto LABEL_20;
      }
LABEL_23:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    while ( !v7 );
  }
  if ( a4 )
    *a4 = v7;
  if ( !v7 )
    return 1;
  return (unsigned int)v8;
}
