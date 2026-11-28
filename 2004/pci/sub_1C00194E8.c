/*
 * XREFs of sub_1C00194E8 @ 0x1C00194E8
 * Callers:
 *     sub_1C00193D0 @ 0x1C00193D0 (sub_1C00193D0.c)
 *     sub_1C0019A20 @ 0x1C0019A20 (sub_1C0019A20.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C00185DC @ 0x1C00185DC (sub_1C00185DC.c)
 *     sub_1C0019C84 @ 0x1C0019C84 (sub_1C0019C84.c)
 */

NTSTATUS __fastcall sub_1C00194E8(int *Context, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rsi
  int v5; // ebx
  void (__fastcall *v6)(__int64, __int64); // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __m128i si128; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]

  v2 = *((_QWORD *)Context + 51);
  if ( v2 )
  {
    v4 = *(_QWORD *)(v2 + 184);
    if ( (Context[182] & 0x4000LL) != 0 )
    {
      v5 = Context[98];
      if ( v5 )
      {
LABEL_7:
        sub_1C00185DC((__int64)Context, v4, v5);
        return PoRequestPowerIrp(
                 *((PDEVICE_OBJECT *)Context + 33),
                 2u,
                 (POWER_STATE)v5,
                 (PREQUEST_POWER_COMPLETE)CompletionFunction,
                 Context,
                 0LL);
      }
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        LOBYTE(a2) = 2;
        sub_1C0019C84(*((_QWORD *)Context + 109), a2, 6, 28, (__int64)&unk_1C0029AE0, Context[73]);
      }
    }
    v5 = 4;
    goto LABEL_7;
  }
  v6 = (void (__fastcall *)(__int64, __int64))*((_QWORD *)Context + 114);
  if ( (Context[182] & 0x4000LL) != 0 )
  {
    if ( v6 )
    {
      v7 = *((_QWORD *)Context + 111);
      if ( Context[99] == 5 )
        LOBYTE(a2) = 1;
      else
        a2 = 0LL;
      v6(v7, a2);
    }
    v8 = Context[99];
    v11 = 4;
    v12 = 4;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1C002AFA0);
    if ( (unsigned int)v8 > 5 )
      v5 = 0;
    else
      v5 = si128.m128i_i32[v8];
  }
  else
  {
    if ( v6 )
    {
      LOBYTE(a2) = 1;
      v6(*((_QWORD *)Context + 111), a2);
    }
    v5 = 4;
  }
  return PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 33),
           2u,
           (POWER_STATE)v5,
           (PREQUEST_POWER_COMPLETE)CompletionFunction,
           Context,
           0LL);
}
