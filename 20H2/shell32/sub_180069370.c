/*
 * XREFs of sub_180069370 @ 0x180069370
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_180065B20 @ 0x180065B20 (sub_180065B20.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_1800C5D70 @ 0x1800C5D70 (sub_1800C5D70.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     sub_1801F0A60 @ 0x1801F0A60 (sub_1801F0A60.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 *     sub_18042DE60 @ 0x18042DE60 (sub_18042DE60.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180069370(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2;
  *(_BYTE *)a1 = a3;
  *(_BYTE *)(a1 + 1) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( !*(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)a1 = a3;
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        v5 = *(_QWORD *)(a1 + 8);
      }
      v7 = v5;
      *(_QWORD *)(a1 + 8) = v3;
      sub_18001D3AC(&v7);
      v5 = *(_QWORD *)(a1 + 8);
    }
    if ( v5 )
    {
      LOBYTE(a2) = *(_BYTE *)a1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, a2);
      *(_BYTE *)(a1 + 1) = 1;
    }
  }
  return a1;
}
