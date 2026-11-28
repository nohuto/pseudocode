/*
 * XREFs of sub_180394600 @ 0x180394600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_180393FBC @ 0x180393FBC (sub_180393FBC.c)
 */

__int64 __fastcall sub_180394600(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // eax
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wchar_t *v12; // rbx
  wchar_t *v13; // rax
  wchar_t *v14; // rax
  int ppv; // [rsp+20h] [rbp-50h]
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v20; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-10h] BYREF
  int v22; // [rsp+64h] [rbp-Ch] BYREF

  v5 = CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638AC0, &v20);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x75u, (__int64)&unk_180638AE0, v5);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 24LL))(a3, &v21);
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x74u, (__int64)&unk_180638AE0, v7);
    }
    else
    {
      v8 = 0;
      do
      {
        if ( v8 >= v21 )
          break;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *, int))(*(_QWORD *)a3 + 32LL))(
               a3,
               v8,
               &stru_1805F5510,
               &v17,
               ppv);
        v6 = v9;
        if ( v9 < 0 )
        {
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          {
            ppv = v9;
            sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x73u, (__int64)&unk_180638AE0, v8);
          }
        }
        else
        {
          v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v22);
          v6 = v10;
          if ( v22 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v17 + 32LL))(
                   v17,
                   0LL,
                   &stru_180605F50,
                   &v19);
            if ( v6 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, wchar_t **, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(
                      v19,
                      0LL,
                      0LL,
                      &Str,
                      0LL,
                      0LL);
              v6 = v11;
              if ( v11 < 0 )
              {
                if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
                {
                  ppv = v11;
                  sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x71u, (__int64)&unk_180638AE0, v8);
                }
              }
              else
              {
                v12 = Str;
                v13 = wcschr(Str, 0x5Fu);
                if ( v13 )
                  v14 = v13 + 1;
                else
                  v14 = v12;
                v6 = sub_180393FBC((__int64)v20, a2, v17, v14);
                CoTaskMemFree(Str);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          {
            ppv = v10;
            sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x72u, (__int64)&unk_180638AE0, v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        ++v8;
      }
      while ( v6 >= 0 );
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v6;
}
