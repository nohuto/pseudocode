/*
 * XREFs of PdcRwLockInitialize2 @ 0x18019058C
 * Callers:
 *     Pdcv2ActivationClientRegister @ 0x18018F730 (Pdcv2ActivationClientRegister.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PdcRwLockInitialize2(_QWORD *a1)
{
  unsigned int v2; // edi
  HANDLE MutexW; // rax
  signed int LastError; // eax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = 0;
  MutexW = CreateMutexW(0LL, 0, 0LL);
  *a1 = MutexW;
  if ( !MutexW )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0xC0070000;
  }
  return v2;
}
