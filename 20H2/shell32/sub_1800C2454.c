/*
 * XREFs of sub_1800C2454 @ 0x1800C2454
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_180431714 @ 0x180431714 (sub_180431714.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_1800C256C @ 0x1800C256C (sub_1800C256C.c)
 *     sub_1800C25A4 @ 0x1800C25A4 (sub_1800C25A4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042B6F0 @ 0x18042B6F0 (sub_18042B6F0.c)
 *     sub_18042E2E0 @ 0x18042E2E0 (sub_18042E2E0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800C2454(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v7; // rsi
  int v8; // ebx
  void (__fastcall *v9)(__int64, _QWORD, _QWORD); // rbx
  unsigned int v10; // eax
  unsigned int v11; // r11d
  __int64 v12; // r10
  __int64 v13; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  punk = 0LL;
  if ( (int)sub_180067704(a1, a2, &punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v13 = *(_QWORD *)(a1 + 864);
      if ( (a4 & 2) != 0 )
        sub_18042E2E0(v13, punk);
      else
        sub_18042B6F0(v13, punk);
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 864);
      if ( (a4 & 1) != 0 )
      {
        v8 = sub_1800C25A4(a1);
        IUnknown_Set((IUnknown **)(v7 + 32), punk);
        *(_DWORD *)(v7 + 40) = v8;
      }
      else
      {
        IUnknown_Set((IUnknown **)(v7 + 32), 0LL);
        *(_DWORD *)(v7 + 40) = -1;
      }
    }
    v15 = 0LL;
    if ( (int)sub_180067158(a1, &v15) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 232LL))(v15);
      v9 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 56LL);
      sub_1800C256C(a1, a4);
      v10 = sub_1800C256C(a1, a3);
      v9(v12, v10, v11);
    }
    sub_1800E2310(&v15);
  }
  sub_1800E2310(&punk);
}
