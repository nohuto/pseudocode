/*
 * XREFs of GetModuleFileNameA @ 0x180054620
 * Callers:
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1800AC584 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetModuleFileNameW @ 0x180054740 (GetModuleFileNameW.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
{
  DWORD v5; // ebx
  PVOID Heap; // rax
  DWORD ModuleFileNameW; // eax
  int v8; // eax
  NTSTATUS v9; // ecx
  NTSTATUS v11; // ecx
  DWORD v12; // [rsp+20h] [rbp-38h]
  _WORD v13[4]; // [rsp+28h] [rbp-30h] BYREF
  PVOID P; // [rsp+30h] [rbp-28h]
  _WORD v15[4]; // [rsp+38h] [rbp-20h] BYREF
  LPSTR v16; // [rsp+40h] [rbp-18h]

  if ( !nSize )
  {
    v11 = -1073741789;
LABEL_15:
    BaseSetLastNTError(v11);
    return 0;
  }
  v5 = 0x7FFF;
  if ( nSize <= 0x7FFF )
    v5 = nSize;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(2 * v5));
  P = Heap;
  if ( !Heap )
  {
    v11 = -1073741801;
    goto LABEL_15;
  }
  v13[1] = 2 * v5;
  ModuleFileNameW = GetModuleFileNameW(hModule, (LPWSTR)Heap, v5);
  v12 = ModuleFileNameW;
  if ( ModuleFileNameW )
  {
    v13[0] = 2 * ModuleFileNameW;
    v16 = lpFilename;
    v15[1] = v5;
    v8 = ((__int64 (__fastcall *)(_WORD *, _WORD *, _QWORD))pfnUnicodeStringToEightBitString)(v15, v13, 0LL);
    if ( v8 < 0 )
    {
      if ( v8 == -2147483643 )
      {
        v12 = v5;
        lpFilename[v5 - 1] = 0;
        v9 = -1073741789;
      }
      else
      {
        v12 = 0;
        v9 = v8;
      }
      BaseSetLastNTError(v9);
    }
    else
    {
      v12 = v15[0];
      lpFilename[v15[0]] = 0;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v12;
}
