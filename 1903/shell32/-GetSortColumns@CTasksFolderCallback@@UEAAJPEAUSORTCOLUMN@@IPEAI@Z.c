/*
 * XREFs of ?GetSortColumns@CTasksFolderCallback@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z @ 0x1803559A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolderCallback::GetSortColumns(
        CTasksFolderCallback *this,
        struct SORTCOLUMN *a2,
        int a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *a4 = 0;
  result = 2147500033LL;
  if ( !a3 )
    return 2147942487LL;
  return result;
}
