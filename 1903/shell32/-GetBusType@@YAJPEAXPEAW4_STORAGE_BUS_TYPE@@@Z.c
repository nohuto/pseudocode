/*
 * XREFs of ?GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x18031DF30
 * Callers:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x18031E09C (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetBusType(HANDLE hDevice, enum _STORAGE_BUS_TYPE *a2)
{
  void *v4; // rcx
  const char *v5; // r9
  int v7; // eax
  enum _STORAGE_BUS_TYPE *v8; // rbx
  unsigned int LastError; // edi
  const char *v10; // r9
  DWORD BytesReturned; // [rsp+40h] [rbp-30h] BYREF
  int InBuffer; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+4Ch] [rbp-24h]
  DWORD lpOutBuffer[2]; // [rsp+58h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a2 = BusTypeUnknown;
  v13 = 0LL;
  InBuffer = 0;
  *(_QWORD *)lpOutBuffer = 0LL;
  BytesReturned = 0;
  if ( !DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, lpOutBuffer, 8u, &BytesReturned, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1C,
             (__int64)"internal\\onecoreuapshell\\private\\inc\\util_drive.h",
             v5);
  hMem = 0LL;
  v7 = CTLocalAllocPolicy::Alloc(v4, 64, lpOutBuffer[1], &hMem);
  v8 = (enum _STORAGE_BUS_TYPE *)hMem;
  LastError = v7;
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    InBuffer = 0;
    if ( DeviceIoControl(hDevice, 0x2D1400u, &InBuffer, 0xCu, hMem, lpOutBuffer[1], &BytesReturned, 0LL) )
    {
      LastError = 0;
      *a2 = v8[7];
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x30,
                    (__int64)"internal\\onecoreuapshell\\private\\inc\\util_drive.h",
                    v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\util_drive.h",
      (const char *)(unsigned int)v7);
  }
  if ( v8 )
    LocalFree(v8);
  return LastError;
}
