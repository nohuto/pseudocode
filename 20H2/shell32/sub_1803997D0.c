/*
 * XREFs of sub_1803997D0 @ 0x1803997D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038F92C @ 0x18038F92C (sub_18038F92C.c)
 *     sub_180390A2C @ 0x180390A2C (sub_180390A2C.c)
 *     sub_180390CE4 @ 0x180390CE4 (sub_180390CE4.c)
 *     sub_180391DF0 @ 0x180391DF0 (sub_180391DF0.c)
 *     sub_180394FF8 @ 0x180394FF8 (sub_180394FF8.c)
 *     sub_18039715C @ 0x18039715C (sub_18039715C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803997D0(PVOID a1)
{
  unsigned int v1; // ebx
  HRESULT v2; // esi
  unsigned int i; // edi
  LONG v4; // ebx
  bool v5; // [rsp+30h] [rbp-29h] BYREF
  __int64 v6; // [rsp+38h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-19h] BYREF
  __int64 v8; // [rsp+48h] [rbp-11h] BYREF
  void *v9; // [rsp+50h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-1h] BYREF
  int v11; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v12; // [rsp+64h] [rbp+Bh] BYREF
  __int64 v13; // [rsp+68h] [rbp+Fh] BYREF
  WCHAR String1[16]; // [rsp+70h] [rbp+17h] BYREF

  v1 = (unsigned int)a1;
  v2 = sub_18004C280();
  if ( v2 >= 0 )
  {
    if ( CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638A70, &ppv) >= 0 )
    {
      if ( SHGetKnownFolderIDList_0(&stru_1805FCED8, 0, 0LL, &ppidl) >= 0 )
      {
        if ( SHBindToObject(0LL, ppidl, 0LL, &stru_1805F47A8, &v9) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, v1, &v8) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v12) >= 0 )
            {
              if ( v12 >= 0xA )
              {
                sub_180394FF8(L"More than 10 changes, sending SHCNE_UPDATEDIR to ", ppidl);
                SHChangeNotify(4096, 0, ppidl, 0LL);
              }
              else
              {
                for ( i = 0; i < v12; ++i )
                {
                  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                         v8,
                         i,
                         &unk_180638A08,
                         &v6) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v11) >= 0 )
                    {
                      if ( (unsigned int)(v11 - 5) <= 1 )
                      {
                        if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v6 + 48LL))(
                               v6,
                               String1,
                               16LL) >= 0 )
                        {
                          v4 = 4096;
                          v13 = 0LL;
                          sub_180026244(&v13);
                          if ( (int)sub_180391DF0(String1, &v13) >= 0 )
                          {
                            sub_18038F92C(&v13, (__int64)L"DomainJoined", &v5);
                            if ( v5 )
                              v4 = 16;
                          }
                          if ( !sub_18039715C(String1) )
                            sub_180390CE4((__int64)v9, (__int64)String1, v4, v11 == 5);
                          sub_180026244(&v13);
                        }
                      }
                      else
                      {
                        sub_180390A2C((__int64)v9, v6);
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
                  }
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        CoTaskMemFree(ppidl);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v2 )
      CoUninitialize();
  }
}
