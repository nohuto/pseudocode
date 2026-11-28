/*
 * XREFs of ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1802DEC78
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1802D20A0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1802D0274 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___ @ 0x1802D0304 (DirectUI--SimpleTimer--SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___.c)
 */

__int64 __fastcall COperationStatusService::_InitAnimation(COperationStatusService *this)
{
  DirectUI::SimpleTimer **v1; // rdi
  _QWORD *v3; // rax
  int v4; // ebx
  unsigned int v5; // edx
  COperationStatusService *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (DirectUI::SimpleTimer **)((char *)this + 328);
  if ( *((_QWORD *)this + 41) )
  {
    return 0;
  }
  else
  {
    v3 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *((_DWORD *)v3 + 5) = -1;
      *((_DWORD *)v3 + 4) = 1015222895;
    }
    *v1 = (DirectUI::SimpleTimer *)v3;
    if ( v3 )
    {
      v7 = this;
      v4 = DirectUI::SimpleTimer::SetHandler__lambda_eb73e6eef2d65f464d4ec17450dc76de___((__int64)v3, &v7);
      if ( v4 < 0 )
        CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(v1, v5);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
