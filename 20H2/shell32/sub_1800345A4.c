/*
 * XREFs of sub_1800345A4 @ 0x1800345A4
 * Callers:
 *     sub_18003B620 @ 0x18003B620 (sub_18003B620.c)
 * Callees:
 *     sub_1800358E4 @ 0x1800358E4 (sub_1800358E4.c)
 *     sub_18003595C @ 0x18003595C (sub_18003595C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800345A4(__int64 a1, _QWORD *a2)
{
  HRESULT ThreadFlags; // ebx
  DWORD v4; // ecx
  int v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, void *, _QWORD *); // rcx
  LPVOID lpMem; // [rsp+38h] [rbp-28h]
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF

  ThreadFlags = 1;
  v4 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  *a2 = 0LL;
  if ( v4 != -1 )
  {
    v5 = sub_18003595C(v4);
    ThreadFlags = v5;
    if ( v5 < 0 )
    {
      ThreadFlags = 1;
    }
    else
    {
      if ( !v5 )
      {
        *a2 = 0LL;
        v6 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))*((_QWORD *)lpMem + 4);
        if ( v6 )
          ThreadFlags = (**v6)(v6, &unk_1805F3D28, a2);
        else
          ThreadFlags = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 2, 0xFFFFFFFF) == 1 )
        sub_180111ECC(lpMem);
    }
  }
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v10);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(&stru_1805F3C30, 0LL, 1u, &stru_1805F3C20, &ppv);
      if ( ThreadFlags >= 0 )
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))ppv)(ppv, &unk_1805F3D28, a2);
      sub_1800E2310(&ppv);
    }
  }
  return (unsigned int)ThreadFlags;
}
