/*
 * XREFs of K32EnumPageFilesW @ 0x180077DA0
 * Callers:
 *     K32EnumPageFilesA @ 0x1800C3570 (K32EnumPageFilesA.c)
 * Callees:
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall K32EnumPageFilesW(PENUM_PAGE_FILE_CALLBACKW pCallBackRoutine, LPVOID pContext)
{
  ULONG v2; // ebx
  SIZE_T i; // rdx
  unsigned int *v6; // rax
  unsigned int *v7; // rdi
  NTSTATUS v8; // esi
  ULONG *j; // rbx
  wchar_t *v10; // rax
  NTSTATUS v12; // ecx
  ULONG v13; // eax
  ULONG ReturnLength; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v15[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h]

  v2 = 4096;
  for ( i = 4096LL; ; i = v2 )
  {
    v6 = (unsigned int *)LocalAlloc(0, i);
    v7 = v6;
    if ( !v6 )
    {
      v12 = -1073741670;
      goto LABEL_20;
    }
    v8 = NtQuerySystemInformation(SystemPageFileInformation, v6, v2, &ReturnLength);
    if ( v8 >= 0 )
      break;
    LocalFree(v7);
    if ( v8 != -1073741820 )
    {
      v12 = v8;
LABEL_20:
      v13 = RtlNtStatusToDosError(v12);
      RtlSetLastWin32Error(v13);
      return 0;
    }
    if ( ReturnLength <= v2 )
      v2 += 4096;
    else
      v2 = ReturnLength;
  }
  for ( j = v7; ReturnLength > 0x20; j = (ULONG *)((char *)j + *j) )
  {
    v15[1] = 0;
    v15[0] = 32;
    v16 = j[1];
    v17 = j[2];
    v18 = j[3];
    v10 = wcschr(*((const wchar_t **)j + 3), 0x3Au);
    if ( v10 && (unsigned __int64)v10 > *((_QWORD *)j + 3) )
      ((void (__fastcall *)(LPVOID, _DWORD *, wchar_t *))pCallBackRoutine)(pContext, v15, v10 - 1);
    if ( !*j )
      break;
    if ( *j > ReturnLength )
      break;
    ReturnLength -= *j;
  }
  LocalFree(v7);
  return 1;
}
