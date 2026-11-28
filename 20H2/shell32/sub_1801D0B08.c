/*
 * XREFs of sub_1801D0B08 @ 0x1801D0B08
 * Callers:
 *     sub_1801D0DD0 @ 0x1801D0DD0 (sub_1801D0DD0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBC10 @ 0x1801CBC10 (sub_1801CBC10.c)
 *     sub_1801D7150 @ 0x1801D7150 (sub_1801D7150.c)
 *     sub_1801D719C @ 0x1801D719C (sub_1801D719C.c)
 *     sub_1801D7218 @ 0x1801D7218 (sub_1801D7218.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801D0B08(__int64 a1, __int64 a2)
{
  HRESULT Instance; // edi
  OLECHAR *v5; // rbx
  IUnknown *v6; // rax
  __int64 v7; // rbx
  IUnknown *punkTarget; // [rsp+38h] [rbp-18h] BYREF
  DWORD pdwCookie; // [rsp+40h] [rbp-10h] BYREF

  sub_1801D719C(a1, 12577LL);
  sub_1801D7218(a1, 0LL);
  sub_1801D7150(a1, 0LL);
  punkTarget = 0LL;
  Instance = CoCreateInstance(&stru_1806022D0, 0LL, 0x17u, &stru_180625B28, (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))punkTarget->lpVtbl[4].QueryInterface)(punkTarget, a2);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punkTarget->lpVtbl[4].Release)(punkTarget, 0LL);
      if ( Instance >= 0 )
      {
        v5 = SysAllocString(L"Windows");
        Instance = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *))punkTarget->lpVtbl[5].Release)(punkTarget, v5);
        SysFreeString(v5);
        if ( Instance >= 0 )
        {
          v6 = (IUnknown *)sub_180040F50(0x40uLL);
          if ( v6 )
          {
            v6->lpVtbl = (struct IUnknownVtbl *)&off_1805A1DC8;
            v6[1].lpVtbl = (struct IUnknownVtbl *)&stru_180602280;
            v6[2].lpVtbl = (struct IUnknownVtbl *)&unk_1806022A0;
            LODWORD(v6[3].lpVtbl) = 1;
            v6[4].lpVtbl = 0LL;
            v6->lpVtbl = (struct IUnknownVtbl *)&off_1805B2570;
            v6[5].lpVtbl = (struct IUnknownVtbl *)&off_1805B2530;
            LODWORD(v6[6].lpVtbl) = 1;
            v6[7].lpVtbl = (struct IUnknownVtbl *)a1;
            _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 1u);
          }
          else
          {
            v6 = 0LL;
          }
          if ( v6 )
          {
            v7 = (__int64)&v6[5];
            Instance = ConnectToConnectionPoint(v6 + 5, &stru_180602280, 1, punkTarget, &pdwCookie, 0LL);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *))punkTarget->lpVtbl[6].AddRef)(punkTarget);
              ConnectToConnectionPoint(0LL, &stru_180602280, 0, punkTarget, &pdwCookie, 0LL);
            }
            sub_1801CBC10(v7);
          }
          else
          {
            Instance = -2147024882;
          }
        }
      }
    }
  }
  sub_1800E2310((__int64 *)&punkTarget);
  return (unsigned int)Instance;
}
