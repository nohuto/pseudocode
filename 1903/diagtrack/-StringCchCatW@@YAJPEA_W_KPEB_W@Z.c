/*
 * XREFs of ?StringCchCatW@@YAJPEA_W_KPEB_W@Z @ 0x180034388
 * Callers:
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1801E6474 (-Append@CString@@QEAAJPEB_W@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800345A0 (StringCopyWorkerW.c)
 */

__int64 __fastcall StringCchCatW(wchar_t *a1, __int64 a2, wchar_t *a3)
{
  signed int v3; // r9d
  __int64 v5; // rcx
  wchar_t *i; // rax
  __int64 v7; // rax
  size_t v9; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
    goto LABEL_9;
  v5 = a2;
  for ( i = a1; v5; --v5 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = a2 - v5;
  else
LABEL_9:
    v7 = 0LL;
  if ( v3 >= 0 )
    return (unsigned int)StringCopyWorkerW(&a1[v7], a2 - v7, (size_t *)a3, a3, v9);
  return (unsigned int)v3;
}
