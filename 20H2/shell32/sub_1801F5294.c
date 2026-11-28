/*
 * XREFs of sub_1801F5294 @ 0x1801F5294
 * Callers:
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800C6904 @ 0x1800C6904 (sub_1800C6904.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FD58C @ 0x1801FD58C (sub_1801FD58C.c)
 *     sub_180510EA4 @ 0x180510EA4 (sub_180510EA4.c)
 *     sub_180516F7C @ 0x180516F7C (sub_180516F7C.c)
 */

__int64 __fastcall sub_1801F5294(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  int CachedImageIndexW; // edi
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v16[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v17[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  if ( (qword_1806DA480 & 0x80u) != 0LL )
    sub_1800C9170(a1, &stru_180621B50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  v5 = 0;
  if ( !(unsigned int)sub_180516F7C(*(_QWORD *)(a1 + 544)) && !(unsigned int)SHCORE_190(&unk_180601A10) )
  {
    if ( (unsigned int)sub_1800C6904(a1, (ULONG *)&punk) )
    {
      *(_DWORD *)(a1 + 1372) = 0;
      if ( ((unsigned __int8)punk & 1) == 0 && !(unsigned int)sub_1801FD58C(a1) )
      {
        v5 = CoCreateInstance(&stru_180650008, 0LL, 1u, &stru_180627590, &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, void *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                 ppv,
                 *(_QWORD *)(a1 + 544),
                 2LL,
                 &unk_1805F4690,
                 &punk);
          if ( v5 >= 0 )
          {
            v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *, LPVOID *))punk->lpVtbl[1].AddRef)(
                   punk,
                   0LL,
                   &v14,
                   pv);
            if ( v5 >= 0 )
            {
              LoadStringW(hInstance, 0x5D4Fu, Buffer, 260);
              LoadStringW(hInstance, 0x5D5Au, v17, 260);
              LoadStringW(hInstance, 0x5D5Bu, v16, 260);
              CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", -134, 0);
              v5 = SHGetIDListFromObject(punk, &ppidl);
              if ( v5 >= 0 )
              {
                if ( (int)sub_180510EA4(
                            10,
                            CachedImageIndexW,
                            (unsigned int)Buffer,
                            (unsigned int)v17,
                            (__int64)v16,
                            (__int64)ppidl) >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v11);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                }
                CoTaskMemFree(ppidl);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              CoTaskMemFree(pv[0]);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  if ( (qword_1806DA480 & 0x80u) != 0LL )
    sub_1800C9170(v6, &stru_180621E90, v7, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  return (unsigned int)v5;
}
