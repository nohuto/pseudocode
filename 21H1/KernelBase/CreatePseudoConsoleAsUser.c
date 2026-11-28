/*
 * XREFs of CreatePseudoConsoleAsUser @ 0x1800FC7D0
 * Callers:
 *     CreatePseudoConsole @ 0x1800FC7A0 (CreatePseudoConsole.c)
 * Callees:
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     GetCurrentProcess @ 0x18003AC50 (GetCurrentProcess.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetProcessHeap @ 0x180045030 (GetProcessHeap.c)
 *     DuplicateHandle @ 0x18004FB90 (DuplicateHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800E80B0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _ClosePseudoConsole @ 0x1800FC9D8 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x1800FCAA8 (_CreatePseudoConsole.c)
 */

__int64 __fastcall CreatePseudoConsoleAsUser(HANDLE hToken, __int64 a2, void *a3, void *a4, char a5, PVOID *hObject)
{
  PVOID *v6; // rsi
  HANDLE ProcessHeap; // rax
  unsigned int LastError; // ebx
  char v13; // r14
  HANDLE CurrentProcess; // rdi
  HANDLE v15; // rax
  const char *v16; // r9
  __int64 v17; // rdx
  HANDLE v18; // rdi
  HANDLE v19; // rax
  int PseudoConsole; // eax
  HANDLE TargetHandle; // [rsp+40h] [rbp-10h] BYREF
  PVOID P; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = hObject;
  if ( hObject )
  {
    *hObject = 0LL;
    if ( (((unsigned __int64)a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
      || (((unsigned __int64)a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      ProcessHeap = GetProcessHeap();
      P = RtlAllocateHeap(ProcessHeap, 8u, 0x18uLL);
      if ( !P )
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12F,
          (__int64)"minkernel\\console\\client\\winconpty.cpp",
          (const char *)0x8007000ELL);
        return LastError;
      }
      v13 = 1;
      TargetHandle = 0LL;
      hObject = 0LL;
      CurrentProcess = GetCurrentProcess();
      v15 = GetCurrentProcess();
      if ( DuplicateHandle(v15, a3, CurrentProcess, &TargetHandle, 0, 1, 2u) )
      {
        v18 = GetCurrentProcess();
        v19 = GetCurrentProcess();
        if ( DuplicateHandle(v19, a4, v18, (LPHANDLE)&hObject, 0, 1, 2u) )
        {
          PseudoConsole = CreatePseudoConsole(hToken, a5, (__int64)P);
          LastError = PseudoConsole;
          if ( PseudoConsole >= 0 )
          {
            v13 = 0;
            *v6 = P;
            LastError = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13A,
              (__int64)"minkernel\\console\\client\\winconpty.cpp",
              (const char *)(unsigned int)PseudoConsole);
          }
          goto LABEL_15;
        }
        v17 = 312LL;
      }
      else
      {
        v17 = 311LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v17,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v16);
LABEL_15:
      if ( (unsigned __int64)hObject - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject);
      if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(TargetHandle);
      if ( v13 )
        ClosePseudoConsole(P);
      return LastError;
    }
  }
  return 2147942487LL;
}
