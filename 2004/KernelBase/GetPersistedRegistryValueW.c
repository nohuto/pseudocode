/*
 * XREFs of GetPersistedRegistryValueW @ 0x180069910
 * Callers:
 *     IsDeveloperModeEnabled @ 0x18003C630 (IsDeveloperModeEnabled.c)
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800F5A8C (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     RegGetValueW @ 0x18002E350 (RegGetValueW.c)
 *     GetPersistedRegistryLocationW @ 0x180069430 (GetPersistedRegistryLocationW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPersistedRegistryValueW(
        const WCHAR *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        DWORD a4,
        DWORD *a5,
        void *a6,
        DWORD a7,
        DWORD *a8)
{
  WCHAR *Heap; // rdi
  NTSTATUS PersistedStateLocation; // eax
  ULONG PersistedRegistryLocationW; // ebx
  WCHAR *v14; // rsi
  const WCHAR *v15; // rax
  signed __int64 v16; // rsi
  int v17; // ecx
  int v18; // r10d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  ULONG BufferLengthOut; // [rsp+44h] [rbp-BCh] BYREF
  DWORD dwFlags; // [rsp+48h] [rbp-B8h]
  PVOID pvData; // [rsp+50h] [rbp-B0h]
  LPDWORD pdwType; // [rsp+58h] [rbp-A8h]
  WCHAR TargetPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  pdwType = a5;
  pvData = a6;
  dwFlags = a4;
  Heap = 0LL;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             a1,
                             0LL,
                             a2,
                             LocationTypeRegistry,
                             TargetPath,
                             0x20Au,
                             &BufferLengthOut);
  PersistedRegistryLocationW = RtlNtStatusToDosError(PersistedStateLocation);
  if ( PersistedRegistryLocationW == 234 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, BufferLengthOut);
    if ( !Heap )
      return 8;
    PersistedRegistryLocationW = GetPersistedRegistryLocationW(a1, a2, Heap, BufferLengthOut, &BufferLengthOut);
  }
  if ( !PersistedRegistryLocationW )
  {
    v14 = TargetPath;
    if ( Heap )
      v14 = Heap;
    pcbData = a7;
    PersistedRegistryLocationW = RegGetValueW(HKEY_LOCAL_MACHINE, v14, a3, dwFlags, pdwType, pvData, &pcbData);
    if ( PersistedRegistryLocationW - 2 <= 1 )
    {
      v15 = a2;
      v16 = (char *)v14 - (char *)a2;
      do
      {
        v17 = *(const WCHAR *)((char *)v15 + v16);
        v18 = *v15 - v17;
        if ( v18 )
          break;
        ++v15;
      }
      while ( v17 );
      if ( v18 )
      {
        pcbData = a7;
        PersistedRegistryLocationW = RegGetValueW(HKEY_LOCAL_MACHINE, a2, a3, dwFlags, pdwType, pvData, &pcbData);
      }
    }
    if ( a8 )
      *a8 = pcbData;
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return PersistedRegistryLocationW;
}
