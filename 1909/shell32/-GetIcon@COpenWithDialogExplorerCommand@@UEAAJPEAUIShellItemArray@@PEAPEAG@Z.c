/*
 * XREFs of ?GetIcon@COpenWithDialogExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180235E00
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_s_0 @ 0x180112C40 (memcpy_s_0.c)
 */

__int64 __fastcall COpenWithDialogExplorerCommand::GetIcon(
        COpenWithDialogExplorerCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  const wchar_t *v4; // rax
  __int64 v5; // rcx
  rsize_t v6; // rdi
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rbx
  __int64 result; // rax

  v4 = L"%SystemRoot%\\system32\\OpenWith.exe,-0";
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = 2 * (v4 - L"%SystemRoot%\\system32\\OpenWith.exe,-0");
  v7 = (unsigned __int16 *)CoTaskMemAlloc(v6 + 2);
  v8 = v7;
  if ( v7 )
  {
    memcpy_s_0(v7, v6 + 2, L"%SystemRoot%\\system32\\OpenWith.exe,-0", v6);
    v8[v6 / 2] = 0;
  }
  result = 0LL;
  *a3 = v8;
  return result;
}
