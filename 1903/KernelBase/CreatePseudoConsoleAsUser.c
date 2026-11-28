/*
 * XREFs of CreatePseudoConsoleAsUser @ 0x1800F2570
 * Callers:
 *     CreatePseudoConsole @ 0x1800F2540 (CreatePseudoConsole.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetProcessHeap @ 0x18000C030 (GetProcessHeap.c)
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     DuplicateHandle @ 0x180053DD0 (DuplicateHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D98DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _ClosePseudoConsole @ 0x1800F2768 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x1800F2838 (_CreatePseudoConsole.c)
 */

__int64 __fastcall CreatePseudoConsoleAsUser(__int64 a1, unsigned int a2, void *a3, void *a4, int a5, HANDLE hObject)
{
  _QWORD *v6; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int LastError; // ebx
  char v14; // si
  const char *v15; // r9
  __int64 v16; // rdx
  int PseudoConsole; // eax
  HANDLE TargetHandle; // [rsp+40h] [rbp-10h] BYREF
  PVOID P; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v6 = hObject;
  if ( hObject )
  {
    *(_QWORD *)hObject = 0LL;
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
      TargetHandle = 0LL;
      hObject = 0LL;
      v14 = 1;
      if ( DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 1, 2u) )
      {
        if ( DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a4, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &hObject, 0, 1, 2u) )
        {
          PseudoConsole = CreatePseudoConsole(a1, a2, TargetHandle, hObject, a5, P);
          LastError = PseudoConsole;
          if ( PseudoConsole >= 0 )
          {
            v14 = 0;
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
        v16 = 312LL;
      }
      else
      {
        v16 = 311LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v16,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v15);
LABEL_15:
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(TargetHandle);
      if ( v14 )
        ClosePseudoConsole(P);
      return LastError;
    }
  }
  return 2147942487LL;
}
