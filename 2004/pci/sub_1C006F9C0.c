/*
 * XREFs of sub_1C006F9C0 @ 0x1C006F9C0
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

char *__fastcall sub_1C006F9C0(__int32 a1)
{
  char *v1; // rsi
  __m128 *PoolWithTag; // rax
  __m128 *v4; // rdi
  NTSTATUS v5; // eax
  ULONG v7; // ebx
  char *v8; // rax
  ULONG SystemInformationLength; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  SystemInformationLength = 16;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x42696350u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0, SystemInformationLength);
    v4->m128_i32[3] = 0;
    v4->m128_i32[0] = 1094930505;
    v4->m128_i32[1] = 1;
    v4->m128_i32[2] = a1;
    v5 = ZwQuerySystemInformation(SystemFirmwareTableInformation, v4, SystemInformationLength, &SystemInformationLength);
    if ( v5 >= 0 )
      v5 = -1073741823;
    if ( v5 == -1073741789 )
    {
      ExFreePoolWithTag(v4, 0x42696350u);
      v4 = (__m128 *)ExAllocatePoolWithTag(PagedPool, SystemInformationLength, 0x42696350u);
      if ( !v4 )
        return v1;
      v7 = SystemInformationLength - 16;
      sub_1C000FAC0(v4, 0, SystemInformationLength);
      v4->m128_i32[0] = 1094930505;
      v4->m128_i32[1] = 1;
      v4->m128_i32[2] = a1;
      v4->m128_i32[3] = v7;
      if ( ZwQuerySystemInformation(
             SystemFirmwareTableInformation,
             v4,
             SystemInformationLength,
             &SystemInformationLength) >= 0 )
      {
        v8 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v4->m128_u32[3], 0x42696350u);
        v1 = v8;
        if ( v8 )
          sub_1C000F800(v8, (char *)&v4[1], v4->m128_u32[3]);
      }
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return v1;
}
