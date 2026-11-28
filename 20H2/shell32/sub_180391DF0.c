/*
 * XREFs of sub_180391DF0 @ 0x180391DF0
 * Callers:
 *     sub_180390600 @ 0x180390600 (sub_180390600.c)
 *     sub_180391074 @ 0x180391074 (sub_180391074.c)
 *     sub_180393518 @ 0x180393518 (sub_180393518.c)
 *     sub_18039546C @ 0x18039546C (sub_18039546C.c)
 *     sub_1803997D0 @ 0x1803997D0 (sub_1803997D0.c)
 *     sub_1804ABC68 @ 0x1804ABC68 (sub_1804ABC68.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038F9B8 @ 0x18038F9B8 (sub_18038F9B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180391DF0(LPCWCH lpString1, _QWORD *a2)
{
  HRESULT v4; // ebx
  unsigned int v5; // edi
  LPCWCH lpString2; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  char v13[4]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+64h] [rbp-Ch] BYREF

  *a2 = 0LL;
  v4 = CoCreateInstance(&stru_1806020F0, 0LL, 1u, &stru_180638AD0, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180638AB0, &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 24LL))(v11, v13);
      if ( v4 >= 0 )
      {
        v4 = -2147467259;
        if ( v13[0] < 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &v10);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v14);
            if ( v4 >= 0 )
            {
              v4 = -2147023728;
              v5 = 0;
              do
              {
                if ( v5 >= v14 )
                  break;
                if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                       v10,
                       v5,
                       &stru_1805F69D8,
                       &v9) >= 0 )
                {
                  v8 = v9;
                  if ( v9 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
                  if ( (int)sub_18038F9B8(&v8, (__int64)L"ComputerName", &lpString2) >= 0 )
                  {
                    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &stru_1805F69D8, a2);
                    CoTaskMemFree((LPVOID)lpString2);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                  sub_180026244(&v8);
                }
                ++v5;
              }
              while ( v4 < 0 );
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
