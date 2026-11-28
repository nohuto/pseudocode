/*
 * XREFs of sub_14002AB88 @ 0x14002AB88
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_14002AB58 @ 0x14002AB58 (sub_14002AB58.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 * Callees:
 *     sub_14002AC20 @ 0x14002AC20 (sub_14002AC20.c)
 *     sub_140035550 @ 0x140035550 (sub_140035550.c)
 *     sub_14007A58C @ 0x14007A58C (sub_14007A58C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_14002AB88(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  if ( !(unsigned __int8)sub_140035550(a1) || !(unsigned __int8)sub_14002AC20() )
    return 0LL;
  v2 = 1;
  v4 = 0x200000001LL;
  v3 = 0LL;
  if ( (int)PolicyManager_GetPolicy(L"Authentication", L"EnableWebSignIn", &v4, &v3) >= 0 && *(_DWORD *)(v3 + 16) == 1 )
    sub_14007A58C();
  else
    v2 = 0;
  if ( v3 )
    PolicyManager_FreeGetPolicyData(v3);
  return v2;
}
