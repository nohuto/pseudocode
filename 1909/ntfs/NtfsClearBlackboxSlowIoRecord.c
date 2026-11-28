/*
 * XREFs of NtfsClearBlackboxSlowIoRecord @ 0x1C004359C
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsWaitOnIo @ 0x1C0026E60 (NtfsWaitOnIo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

void __fastcall NtfsClearBlackboxSlowIoRecord(int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  _QWORD InputBuffer[3]; // [rsp+30h] [rbp-58h] BYREF
  int v4; // [rsp+48h] [rbp-40h]
  int v5; // [rsp+4Ch] [rbp-3Ch]
  _BYTE v6[32]; // [rsp+50h] [rbp-38h] BYREF

  v1 = a1;
  v2 = 1LL << a1;
  if ( a1 >= 0 && a1 < (unsigned __int16)word_1C008F6F8 )
  {
    memset(v6, 0, sizeof(v6));
    v4 = 16;
    InputBuffer[0] = v6;
    InputBuffer[1] = 32LL;
    v5 = 1;
    InputBuffer[2] = 32 * v1 + 24;
    ExAcquireFastMutex(&FastMutex);
    if ( (v2 & qword_1C008F6E8) == 0 )
    {
      ZwPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
      qword_1C008F6E8 |= v2;
    }
    ExReleaseFastMutex(&FastMutex);
  }
}
