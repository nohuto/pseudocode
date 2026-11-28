/*
 * XREFs of ?Suspend@CDecodeStream@@QEAAJXZ @ 0x1800115AC
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1800110E0 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180011300 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x18029FD70 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1802A07E8 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Suspend(CDecodeStream *this)
{
  char *v1; // rbx
  __int64 v2; // r10
  int v3; // edx

  if ( *((_WORD *)this + 20) && (v1 = (char *)this + 8, (v2 = *((_QWORD *)this + 1)) != 0) && *((_DWORD *)this + 140) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v2 + 40LL))(
           v2,
           0LL,
           1LL,
           (char *)this + 32);
    if ( v3 >= 0 )
    {
      SafeRelease<IUpdatableItemSet>(v1);
      return 0;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v3;
}
