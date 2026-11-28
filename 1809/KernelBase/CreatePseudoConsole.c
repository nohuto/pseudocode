/*
 * XREFs of CreatePseudoConsole @ 0x1800F4530
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     GetProcessHeap @ 0x180045620 (GetProcessHeap.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DuplicateHandle @ 0x180060710 (DuplicateHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C33E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _ClosePseudoConsole @ 0x1800F4728 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x1800F47C4 (_CreatePseudoConsole.c)
 */

HRESULT __cdecl CreatePseudoConsole(COORD size, HANDLE hInput, HANDLE hOutput, DWORD dwFlags, HPCON *phPC)
{
  HPCON *v5; // rdi
  HANDLE ProcessHeap; // rax
  HRESULT LastError; // ebx
  char v13; // si
  const char *v14; // r9
  __int64 v15; // rdx
  int PseudoConsole; // eax
  HANDLE TargetHandle; // [rsp+40h] [rbp-10h] BYREF
  PVOID P; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v5 = phPC;
  if ( phPC )
  {
    *phPC = 0LL;
    if ( (((unsigned __int64)hInput + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
      || (((unsigned __int64)hOutput + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      ProcessHeap = GetProcessHeap();
      P = RtlAllocateHeap(ProcessHeap, 8u, 0x18uLL);
      if ( !P )
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (__int64)"minkernel\\console\\client\\winconpty.cpp",
          (const char *)0x8007000ELL);
        return LastError;
      }
      TargetHandle = 0LL;
      phPC = 0LL;
      v13 = 1;
      if ( DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, hInput, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 1, 2u) )
      {
        if ( DuplicateHandle(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               hOutput,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               (LPHANDLE)&phPC,
               0,
               1,
               2u) )
        {
          PseudoConsole = CreatePseudoConsole(*(unsigned int *)&size, TargetHandle, phPC, dwFlags, P);
          LastError = PseudoConsole;
          if ( PseudoConsole >= 0 )
          {
            v13 = 0;
            *v5 = P;
            LastError = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10A,
              (__int64)"minkernel\\console\\client\\winconpty.cpp",
              (const char *)(unsigned int)PseudoConsole);
          }
          goto LABEL_15;
        }
        v15 = 264LL;
      }
      else
      {
        v15 = 263LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v15,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v14);
LABEL_15:
      if ( (unsigned __int64)phPC - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(phPC);
      if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(TargetHandle);
      if ( v13 )
        ClosePseudoConsole(P);
      return LastError;
    }
  }
  return -2147024809;
}
