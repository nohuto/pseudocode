/*
 * XREFs of sub_14007F84C @ 0x14007F84C
 * Callers:
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_140062B30 @ 0x140062B30 (sub_140062B30.c)
 * Callees:
 *     sub_14007F8EC @ 0x14007F8EC (sub_14007F8EC.c)
 *     sub_14007FA24 @ 0x14007FA24 (sub_14007FA24.c)
 *     sub_14007FCC4 @ 0x14007FCC4 (sub_14007FCC4.c)
 */

__int64 __fastcall sub_14007F84C(__int64 a1, _OWORD *a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _OWORD v12[6]; // [rsp+20h] [rbp-60h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+A8h] [rbp+28h] BYREF

  Binding = 0LL;
  v5 = sub_14007F8EC(a1, &Binding);
  if ( !v5 )
  {
    v6 = a2[1];
    v12[0] = *a2;
    v7 = a2[2];
    v12[1] = v6;
    v8 = a2[3];
    v12[2] = v7;
    v9 = a2[4];
    v12[3] = v8;
    v10 = a2[5];
    v12[4] = v9;
    v12[5] = v10;
    v5 = sub_14007FCC4(Binding, v12, a3);
    sub_14007FA24(&Binding);
  }
  return v5;
}
