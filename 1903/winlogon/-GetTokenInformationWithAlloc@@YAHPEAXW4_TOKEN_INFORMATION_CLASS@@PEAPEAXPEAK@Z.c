/*
 * XREFs of ?GetTokenInformationWithAlloc@@YAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAPEAXPEAK@Z @ 0x1400742D8
 * Callers:
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x1400737EC (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall GetTokenInformationWithAlloc(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        void **a3,
        unsigned int *a4)
{
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  BOOL result; // eax
  BOOL TokenInformation; // ebx
  HANDLE v12; // rax
  DWORD v13; // ebx
  HANDLE v14; // rax
  void *v15; // rax
  HANDLE v16; // rax

  *a4 = 128;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 0, 0x80uLL);
  *a3 = v9;
  if ( v9 )
  {
    result = GetTokenInformation(TokenHandle, TokenInformationClass, v9, *a4, a4);
    TokenInformation = result;
    if ( result )
      return result;
    v12 = GetProcessHeap();
    HeapFree(v12, 0, *a3);
    *a3 = 0LL;
    if ( GetLastError() != 122 )
      return TokenInformation;
    v13 = *a4;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 0, v13);
    *a3 = v15;
    if ( v15 )
    {
      TokenInformation = GetTokenInformation(TokenHandle, TokenInformationClass, v15, *a4, a4);
      if ( !TokenInformation )
      {
        v16 = GetProcessHeap();
        HeapFree(v16, 0, *a3);
        *a3 = 0LL;
      }
      return TokenInformation;
    }
  }
  return 0;
}
