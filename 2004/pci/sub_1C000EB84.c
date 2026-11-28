/*
 * XREFs of sub_1C000EB84 @ 0x1C000EB84
 * Callers:
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 * Callees:
 *     sub_1C0005380 @ 0x1C0005380 (sub_1C0005380.c)
 *     sub_1C000A0A4 @ 0x1C000A0A4 (sub_1C000A0A4.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

int __fastcall sub_1C000EB84(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  int result; // eax
  int v6; // edx
  unsigned int v7; // ebx
  unsigned int v8; // edi
  unsigned int v9; // edx
  struct _IO_RESOURCE_DESCRIPTOR *v10; // rsi
  UCHAR Type; // cl
  ULONGLONG Alignment; // r9
  char v13[16]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v14[36]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v15; // [rsp+64h] [rbp-35h] BYREF
  __int64 v16; // [rsp+74h] [rbp-25h]
  _BYTE v17[36]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v18[28]; // [rsp+A4h] [rbp+Bh] BYREF

  sub_1C000FAC0(v17, 0LL, 64LL);
  sub_1C000FAC0(v14, 0LL, 64LL);
  v4 = *(_QWORD *)(a1 + 200);
  v13[0] = 0;
  if ( !v4 )
    return 0;
  v6 = *(unsigned __int16 *)(v4 + 376);
  if ( !(_WORD)v6 || (dword_1C0034400 & 0x8000) != 0 )
    return 0;
  sub_1C000A0A4(a1, (__int64)v18, (__int64)&v15, v6 + 36, 0x18u);
  v7 = 0;
  v8 = 1;
  *(_OWORD *)(v4 + 392) = v15;
  *(_QWORD *)(v4 + 408) = v16;
  while ( 1 )
  {
    v9 = v7 >= 5 ? 0 : *((_DWORD *)&v15 + v8);
    v10 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v7 + 7LL));
    result = sub_1C0005380(*((_DWORD *)&v15 + v7), v9, v10, v13);
    if ( result < 0 )
      break;
    Type = v10->Type;
    if ( Type == 1 )
      return -1073741434;
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      Alignment = v10->u.Port.Alignment;
      if ( (unsigned int)Alignment < 0x1000 || !is_mul_ok(v10->u.Port.Length, *(unsigned __int16 *)(v4 + 386)) )
        return -1073741434;
      result = RtlIoEncodeMemIoResource(
                 v10,
                 v10->Type,
                 v10->u.Port.Length * (unsigned __int64)*(unsigned __int16 *)(v4 + 386),
                 Alignment,
                 v10->u.Port.MinimumAddress.QuadPart,
                 v10->u.Interrupt.TargetedProcessors);
      if ( result < 0 )
        return result;
    }
    if ( v13[0] )
    {
      if ( v7 != 5 )
      {
        ++v7;
        ++v8;
        *(_BYTE *)(32LL * v7 + a2 + 225) = 0;
      }
    }
    ++v7;
    if ( ++v8 >= 7 )
      return 0;
  }
  return result;
}
