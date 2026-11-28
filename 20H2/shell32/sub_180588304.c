/*
 * XREFs of sub_180588304 @ 0x180588304
 * Callers:
 *     sub_18044E508 @ 0x18044E508 (sub_18044E508.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_18058801C @ 0x18058801C (sub_18058801C.c)
 */

int __fastcall sub_180588304(void *a1, int a2, int a3, __int64 a4)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int64 v12; // rdx
  int result; // eax
  ULONG InputBufferLength; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v16[6]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-30h]
  _WORD InputBuffer[2048]; // [rsp+E0h] [rbp-20h] BYREF

  memset(InputBuffer, 0, sizeof(InputBuffer));
  v8 = *(_OWORD *)(a4 + 16);
  v16[0] = *(_OWORD *)a4;
  v16[2] = *(_OWORD *)(a4 + 32);
  v9 = *(_OWORD *)(a4 + 64);
  v16[1] = v8;
  v10 = *(_OWORD *)(a4 + 48);
  v16[4] = v9;
  *(_QWORD *)&v9 = *(_QWORD *)(a4 + 96);
  v16[3] = v10;
  v11 = *(_OWORD *)(a4 + 80);
  v17 = v9;
  InputBufferLength = 0;
  v16[5] = v11;
  result = sub_18058801C(InputBuffer, v12, a2, a3, (__int64)v16, &InputBufferLength);
  if ( result >= 0 )
  {
    IoStatusBlock = 0LL;
    result = NtFsControlFile(
               a1,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               0x4000078u,
               InputBuffer,
               InputBufferLength,
               InputBuffer,
               0x1000u);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -1073741790 )
      return 0;
  }
  return result;
}
