/*
 * XREFs of sub_1803AA8E0 @ 0x1803AA8E0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AA490 @ 0x1803AA490 (sub_1803AA490.c)
 */

__int64 __fastcall sub_1803AA8E0(__int64 a1, __int64 a2)
{
  unsigned int i; // edi
  int Instance; // ebx
  int v6; // eax
  IUnknown *punk; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  __int64 v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+58h] [rbp-11h] BYREF
  char v12[64]; // [rsp+60h] [rbp-9h] BYREF

  for ( i = 0; ; ++i )
  {
    Instance = sub_180056860(v12, 32LL, (const char *)L"Item %d", i);
    if ( Instance >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, __int64, _DWORD, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             v12,
             0LL,
             18LL,
             0,
             &v11);
      Instance = v6;
      if ( v6 >= 0 )
      {
        Instance = CoCreateInstance(&stru_180601F00, 0LL, 3u, &stru_1805F6628, (LPVOID *)&punk);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &stru_1805FFB48,
                       &v10);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, v11);
            if ( Instance >= 0 )
            {
              Instance = SHGetIDListFromObject(punk, &ppidl);
              if ( Instance >= 0 )
              {
                Instance = sub_1803AA490(a1 - 8, 1u, (__int64)&ppidl, 0);
                CoTaskMemFree(ppidl);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        goto LABEL_13;
      }
      if ( v6 == -2147287038 )
        break;
    }
LABEL_13:
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  return 0;
}
