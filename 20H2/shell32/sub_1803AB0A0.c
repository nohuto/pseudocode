/*
 * XREFs of sub_1803AB0A0 @ 0x1803AB0A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AB0A0(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int v4; // edi
  int *v6; // rax
  int v7; // ecx
  __int64 v8; // rax
  LPVOID ppv; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  __int64 v12; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+58h] [rbp-11h] BYREF
  char v14[64]; // [rsp+60h] [rbp-9h] BYREF

  v2 = 0;
  v4 = 0;
  do
  {
    v6 = *(int **)(a1 + 16);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( (int)v4 >= v7 )
      break;
    v2 = sub_180056860(v14, 32LL, (const char *)L"Item %d", v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, char *, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             v14,
             4114LL,
             0LL,
             0,
             &v13);
      if ( v2 >= 0 )
      {
        v2 = CoCreateInstance(&stru_180601F00, 0LL, 3u, &stru_1805F6628, &ppv);
        if ( v2 >= 0 )
        {
          v2 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805FFB48, &v12);
          if ( v2 >= 0 )
          {
            v8 = sub_1800A7B40(*(int **)(a1 + 16), (int)v4);
            v2 = SHGetIDListFromObject(*(IUnknown **)(v8 + 8), &ppidl);
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
              if ( v2 >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 48LL))(v12, v13, 1LL);
              CoTaskMemFree(ppidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    ++v4;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
