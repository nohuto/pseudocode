/*
 * XREFs of ?_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802DCC58
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802DF6A8 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::_PutStateMachineOnHold(__int64 a1, int a2)
{
  double v3; // xmm0_8
  double v4; // xmm0_8
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned int v7; // edi

  if ( a2 == 1 || a2 > 1 && a2 <= 4 )
    v3 = DOUBLE_500_0;
  else
    v3 = 0.0;
  v4 = v3 * 1.3;
  v5 = 0LL;
  if ( v4 >= 9.223372036854776e18 )
  {
    v4 = v4 - 9.223372036854776e18;
    if ( v4 < 9.223372036854776e18 )
      v5 = 0x8000000000000000uLL;
  }
  v6 = v5 + (unsigned int)(int)v4;
  v7 = *(_BYTE *)(a1 + 312) != 0 ? 0x80004005 : 0;
  if ( !*(_BYTE *)(a1 + 312) )
  {
    *(_QWORD *)(a1 + 320) = GetTickCount64();
    *(_BYTE *)(a1 + 336) = 1;
    if ( v6 < 0x1F4 )
      v6 = 500LL;
    *(_QWORD *)(a1 + 344) = v6;
    *(_BYTE *)(a1 + 312) = 1;
  }
  return v7;
}
