/*
 * XREFs of ?InvokeCommand@CMergedFldrContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180361340
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801CB148 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 */

__int64 __fastcall CMergedFldrContextMenu::InvokeCommand(CMergedFldrContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  size_t cbSize; // r8
  __int64 result; // rax
  __int64 fMask; // r9
  const char *v7; // rax
  const char *v8; // rdx
  __int64 v9; // r8
  unsigned int v10[4]; // [rsp+30h] [rbp-98h] BYREF
  _CMINVOKECOMMANDINFO v11; // [rsp+40h] [rbp-88h] BYREF

  memset_0(&v11.fMask, 0, 0x64uLL);
  cbSize = 104LL;
  if ( a2->cbSize <= 0x68 )
    cbSize = a2->cbSize;
  memcpy_0(&v11, a2, cbSize);
  v11.cbSize = 104;
  result = SHMapICIVerbToCmdID(&v11, (const struct ICIVERBTOIDMAP *)&off_1805D61B0, v10);
  if ( (int)result >= 0 )
  {
    fMask = v11.fMask;
    LODWORD(fMask) = v11.fMask & 0xFFFFBFFF;
    if ( !v10[0] )
      return 2147942487LL;
    if ( v10[0] > 4 )
    {
      switch ( v10[0] )
      {
        case 5u:
          v7 = "delete";
          return SHInvokeCommandOnContextMenu(v11.hwnd, 0LL, *((_QWORD *)this + 4), fMask, v7);
        case 6u:
          v7 = "rename";
          return SHInvokeCommandOnContextMenu(v11.hwnd, 0LL, *((_QWORD *)this + 4), fMask, v7);
        case 7u:
          v7 = "properties";
          return SHInvokeCommandOnContextMenu(v11.hwnd, 0LL, *((_QWORD *)this + 4), fMask, v7);
      }
      return 2147942487LL;
    }
    v8 = "open";
    if ( ((v10[0] - 2) & 0xFFFFFFFD) == 0 )
      v8 = "explore";
    if ( v10[0] - 1 <= 1 )
      v9 = *((_QWORD *)this + 4);
    else
      v9 = *((_QWORD *)this + 3);
    return SHInvokeCommandOnContextMenu(v11.hwnd, 0LL, v9, fMask, v8);
  }
  return result;
}
