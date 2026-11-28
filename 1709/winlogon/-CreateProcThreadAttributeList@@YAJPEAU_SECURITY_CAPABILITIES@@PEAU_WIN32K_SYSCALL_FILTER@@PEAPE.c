/*
 * XREFs of ?CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z @ 0x1400098F4
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140009440 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateProcThreadAttributeList(PVOID lpValue, PVOID a2, struct _PROC_THREAD_ATTRIBUTE_LIST **a3)
{
  signed int v6; // ebx
  _PROC_THREAD_ATTRIBUTE_LIST *v7; // rdi
  BOOL v8; // esi
  _PROC_THREAD_ATTRIBUTE_LIST *v9; // rax
  BOOL v10; // esi
  signed __int32 LastError; // eax
  SIZE_T uBytes; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  v7 = 0LL;
  v8 = lpValue != 0LL;
  if ( InitializeProcThreadAttributeList(0LL, v8 + 1, 0, &uBytes) || GetLastError() != 122 )
    goto LABEL_8;
  v9 = (_PROC_THREAD_ATTRIBUTE_LIST *)LocalAlloc(0x40u, uBytes);
  v7 = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  v10 = InitializeProcThreadAttributeList(v9, v8 + 1, 0, &uBytes);
  if ( v10 )
  {
    if ( UpdateProcThreadAttribute(v7, 0, 0x20010uLL, a2, 8uLL, 0LL, 0LL)
      && (!lpValue || UpdateProcThreadAttribute(v7, 0, 0x20009uLL, lpValue, 0x18uLL, 0LL, 0LL)) )
    {
      goto LABEL_8;
    }
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
  if ( v6 >= 0 )
  {
LABEL_8:
    *a3 = v7;
  }
  else
  {
    if ( v10 )
      DeleteProcThreadAttributeList(v7);
    LocalFree(v7);
  }
  return (unsigned int)v6;
}
