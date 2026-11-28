/*
 * XREFs of _AddMUIStringToCache @ 0x1800B7EA0
 * Callers:
 *     <none>
 * Callees:
 *     SetRegValue @ 0x1800724B8 (SetRegValue.c)
 */

NTSTATUS __fastcall AddMUIStringToCache(char *a1, const WCHAR *a2, void *a3, int a4)
{
  NTSTATUS result; // eax

  result = (_DWORD)a1 - 1;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( a2 )
      return SetRegValue(a1, a2, a3, 2 * a4);
  }
  return result;
}
