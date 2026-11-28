/*
 * XREFs of ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z @ 0x1804651A0
 * Callers:
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x180464AE0 (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 * Callees:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x180464E44 (-_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z.c)
 */

__int64 __fastcall OperationTileHeader::_ReInitializeHeaderStructureIfNeeded(
        OperationTileHeader *a1,
        __int64 a2,
        int a3,
        char a4,
        char a5,
        unsigned __int8 a6,
        _BYTE *a7)
{
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 result; // rax

  *a7 = 0;
  if ( a4 )
  {
    if ( a5 )
      v8 = 2 * (unsigned int)a6;
    else
      v8 = 1LL;
    v9 = dword_1806454C0[3 * a3 + v8];
  }
  else
  {
    v10 = 2 * (unsigned int)a6;
    if ( a2 != 1 )
      v10 = (unsigned int)(v10 + 1);
    v9 = dword_180645430[4 * a3 + v10];
  }
  if ( v9 == *((_DWORD *)a1 + 60) )
    return 0LL;
  result = OperationTileHeader::_InitializeHeaderStructure(a1, v9);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)a1 + 60) = v9;
    *a7 = 1;
  }
  return result;
}
