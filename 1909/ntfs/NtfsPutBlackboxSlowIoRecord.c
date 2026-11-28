/*
 * XREFs of NtfsPutBlackboxSlowIoRecord @ 0x1C0044FE0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsWaitOnIo @ 0x1C0026E60 (NtfsWaitOnIo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsPutBlackboxSlowIoRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v5; // ebx
  _QWORD InputBuffer[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+40h] [rbp-40h]
  int v8; // [rsp+48h] [rbp-38h]
  int v9; // [rsp+4Ch] [rbp-34h]
  _QWORD v10[4]; // [rsp+50h] [rbp-30h] BYREF

  v10[0] = a1;
  v10[2] = a2;
  v10[1] = a3;
  v7 = 0LL;
  v8 = 16;
  InputBuffer[0] = v10;
  v10[3] = (unsigned int)((MEMORY[0xFFFFF78000000014] - qword_1C008F6F0) / 0x989680uLL) - 10;
  InputBuffer[1] = 32LL;
  v9 = 1;
  ExAcquireFastMutex(&FastMutex);
  if ( qword_1C008F6E8 )
  {
    v5 = 0;
    if ( word_1C008F6F8 )
    {
      while ( (qword_1C008F6E8 & (1LL << v5)) == 0 )
      {
        if ( ++v5 >= (unsigned __int16)word_1C008F6F8 )
          goto LABEL_8;
      }
      qword_1C008F6E8 &= ~(1LL << v5);
    }
LABEL_8:
    v7 = 32LL * v5 + 24;
    ZwPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
  }
  else
  {
    v5 = -1;
  }
  *a4 = v5;
  ExReleaseFastMutex(&FastMutex);
}
