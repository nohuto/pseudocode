/*
 * XREFs of sub_1C002AEC0 @ 0x1C002AEC0
 * Callers:
 *     sub_1C0029F8C @ 0x1C0029F8C (sub_1C0029F8C.c)
 * Callees:
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 */

__int64 __fastcall sub_1C002AEC0(PUNICODE_STRING DestinationString, unsigned __int64 a2, USHORT a3)
{
  unsigned int v4; // ebx
  PWCH Buffer; // rcx
  __m128i *PoolWithTag; // rax

  v4 = 0;
  Buffer = DestinationString->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    RtlInitUnicodeString(DestinationString, 0LL);
  }
  PoolWithTag = (__m128i *)ExAllocatePoolWithTag(PoolType, a3, 0x43627355u);
  DestinationString->Buffer = (PWCH)PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000CCC0(PoolWithTag, a2, a3);
    DestinationString->MaximumLength = a3;
    DestinationString->Length = a3 - 2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
