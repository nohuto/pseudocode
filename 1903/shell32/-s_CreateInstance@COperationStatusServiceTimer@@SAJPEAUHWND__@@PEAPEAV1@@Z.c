/*
 * XREFs of ?s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x1802E7DA4
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D8600 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COperationStatusServiceTimer::s_CreateInstance(HWND a1, struct COperationStatusServiceTimer **a2)
{
  unsigned int v2; // ebx
  _DWORD *v5; // rax

  v2 = 0;
  *a2 = 0LL;
  if ( a1 && IsWindow(a1) )
  {
    v5 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      *(_QWORD *)v5 = a1;
      v5[2] = 0;
      *((_WORD *)v5 + 6) = 1;
      *((_BYTE *)v5 + 14) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
      *a2 = (struct COperationStatusServiceTimer *)v5;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
