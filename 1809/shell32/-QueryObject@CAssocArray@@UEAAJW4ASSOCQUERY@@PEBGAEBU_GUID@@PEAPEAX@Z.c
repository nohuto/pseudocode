/*
 * XREFs of ?QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804036C0
 * Callers:
 *     <none>
 * Callees:
 *     CAssocArray::_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___ @ 0x180402C50 (CAssocArray--_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___.c)
 */

__int64 __fastcall CAssocArray::QueryObject(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int128 *a4,
        _QWORD *a5)
{
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+30h] [rbp-18h]

  v7 = a5;
  *a5 = 0LL;
  v6 = *a4;
  return CAssocArray::_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___(a1, a2, a3, (__int64)&v6);
}
