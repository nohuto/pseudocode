/*
 * XREFs of ?GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800508F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::GetWindow(CDefFolderMenu *this, HWND *a2)
{
  HWND v2; // r8
  __int64 result; // rax

  v2 = (HWND)*((_QWORD *)this + 13);
  result = 0LL;
  if ( !v2 )
    return IUnknown_GetParentWindow(*((struct IUnknown **)this - 6), a2);
  *a2 = v2;
  return result;
}
