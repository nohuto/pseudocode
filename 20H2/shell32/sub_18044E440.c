/*
 * XREFs of sub_18044E440 @ 0x18044E440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044E440(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *a3 = 0;
  v3 = 0x472D89B843ABF98BLL - *a2;
  if ( *a2 == 0x472D89B843ABF98BLL )
    v3 = 0x19F029829BE6CEB9LL - a2[1];
  if ( !v3 )
    goto LABEL_13;
  v4 = 0x4D1745C8893C63D1LL - *a2;
  if ( *a2 == 0x4D1745C8893C63D1LL )
    v4 = 0x65E31BE73B2219BELL - a2[1];
  if ( !v4 )
    goto LABEL_13;
  v5 = 0x4A76CA5FD9745868LL - *a2;
  if ( *a2 == 0x4A76CA5FD9745868LL )
    v5 = 0x76B0FB29A1F5CD91LL - a2[1];
  if ( !v5 )
    goto LABEL_13;
  v6 = 0x4BC45CFE65FE56CELL - *a2;
  if ( *a2 == 0x4BC45CFE65FE56CELL )
    v6 = 0x7C8F7EFEE37A8AADLL - a2[1];
  if ( !v6 )
LABEL_13:
    *a3 = 131074;
  return 0LL;
}
