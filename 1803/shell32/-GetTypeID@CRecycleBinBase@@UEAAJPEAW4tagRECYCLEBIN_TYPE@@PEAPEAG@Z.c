/*
 * XREFs of ?GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180061E80
 * Callers:
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800610C8 (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x18006178C (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBase::GetTypeID(
        CRecycleBinBase *this,
        enum tagRECYCLEBIN_TYPE *a2,
        unsigned __int16 **a3)
{
  if ( !*((_DWORD *)this + 14) )
    return -2147467259;
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  return SHStrDupW(*((LPCWSTR *)this + 4), a3);
}
