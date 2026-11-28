/*
 * XREFs of ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1803FB91C
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1803FB5A0 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     SHCreateSharedMutex @ 0x1800D7B68 (SHCreateSharedMutex.c)
 */

int __fastcall CBaseMutex::Lock(const WCHAR *this, DWORD a2)
{
  int result; // eax
  HANDLE *v5; // rsi
  char v6; // bl
  DWORD v7; // eax

  result = -2147019873;
  if ( *this )
  {
    v5 = (HANDLE *)(this + 260);
    v6 = 1;
    result = 1;
    if ( !*((_QWORD *)this + 65) )
    {
      result = SHCreateSharedMutex((__int64)this, this, (_QWORD *)this + 65);
      if ( result >= 0 )
      {
        v7 = WaitForSingleObject(*v5, a2);
        if ( v7 == -1 || v7 == 258 )
          v6 = 0;
        *((_BYTE *)this + 528) = v6;
        if ( v6 )
          return 0;
        else
          return ResultFromKnownLastError();
      }
    }
  }
  return result;
}
