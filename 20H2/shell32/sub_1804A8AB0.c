/*
 * XREFs of sub_1804A8AB0 @ 0x1804A8AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C60D0 @ 0x1800C60D0 (sub_1800C60D0.c)
 */

__int64 __fastcall sub_1804A8AB0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *a4 = 2;
  if ( (unsigned int)sub_1800C60D0() && GetEnvironmentVariableW(L"USERDNSDOMAIN", 0LL, 0) )
    *a4 = 0;
  return 0LL;
}
