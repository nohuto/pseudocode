/*
 * XREFs of sub_14002ABD0 @ 0x14002ABD0
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_14002AB58 @ 0x14002AB58 (sub_14002AB58.c)
 *     sub_14005AA7C @ 0x14005AA7C (sub_14005AA7C.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 * Callees:
 *     sub_14002AC20 @ 0x14002AC20 (sub_14002AC20.c)
 *     sub_140035550 @ 0x140035550 (sub_140035550.c)
 *     sub_14007A6BC @ 0x14007A6BC (sub_14007A6BC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_14002ABD0(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( !(unsigned __int8)sub_140035550(a1) || !(unsigned __int8)sub_14002AC20(v1) )
    return 0LL;
  v3 = 1;
  v6 = 0x200000001LL;
  v5 = 0LL;
  if ( (int)PolicyManager_GetPolicy(L"Authentication", L"EnableFastFirstSignIn", &v6, &v5) >= 0
    && *(_DWORD *)(v5 + 16) == 1 )
  {
    sub_14007A6BC(v4);
  }
  else
  {
    v3 = 0;
  }
  if ( v5 )
    PolicyManager_FreeGetPolicyData(v5);
  return v3;
}
