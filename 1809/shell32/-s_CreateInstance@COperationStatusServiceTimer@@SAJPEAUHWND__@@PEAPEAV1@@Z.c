/*
 * XREFs of ?s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x1802E1B1C
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D22C0 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COperationStatusServiceTimer::s_CreateInstance(HWND a1, struct COperationStatusServiceTimer **a2)
{
  struct COperationStatusServiceTimer *v4; // rax
  struct COperationStatusServiceTimer *v5; // rcx
  __int64 result; // rax

  *a2 = 0LL;
  if ( !a1 || !IsWindow(a1) )
    return 2147942487LL;
  v4 = (struct COperationStatusServiceTimer *)operator new(
                                                (DirectUI *)0x10,
                                                (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 0;
    *(_QWORD *)v4 = a1;
    *((_WORD *)v4 + 6) = 1;
    *((_BYTE *)v4 + 14) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  result = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
    *a2 = v5;
  return result;
}
