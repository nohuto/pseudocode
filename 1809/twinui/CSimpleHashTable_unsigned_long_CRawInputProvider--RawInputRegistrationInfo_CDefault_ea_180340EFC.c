/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___ @ 0x180340EFC
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x1800067B0 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_676722c7bee67ea2bd07aa9a61e9a969___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 4) & **(_DWORD **)a1) != 0 )
    **(_BYTE **)(a1 + 8) = 1;
  return **(_BYTE **)(a1 + 8) == 0;
}
