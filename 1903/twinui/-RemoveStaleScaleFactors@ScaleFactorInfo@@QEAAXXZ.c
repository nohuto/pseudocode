/*
 * XREFs of ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x18043A2F4
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18043A260 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x18043A3B8 (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

void __fastcall ScaleFactorInfo::RemoveStaleScaleFactors(ScaleFactorInfo *this)
{
  int v2; // edi
  int v3; // r14d
  _FILETIME v4; // rcx
  unsigned int *p_scaleFactor; // rsi
  ScaleFactorInfo::ScaleFactorInfoData *scaleFactors; // r15
  _FILETIME currentFileTime; // [rsp+60h] [rbp+40h] BYREF

  v2 = 0;
  currentFileTime = 0LL;
  GetSystemTimeAsFileTime(&currentFileTime);
  v3 = 0;
  if ( this->numEntries_ > 0 )
  {
    v4 = currentFileTime;
    p_scaleFactor = &this->scaleFactors_[0].scaleFactor;
    scaleFactors = this->scaleFactors_;
    do
    {
      if ( *(_QWORD *)&v4 - *((_QWORD *)p_scaleFactor - 1) > 0x46B8E92D7FFFuLL )
      {
        this->updateRequired_ = 1;
        ScaleFactorInfo::SqmScaleFactorChanged(Added, *p_scaleFactor);
        v4 = currentFileTime;
      }
      else
      {
        ++v2;
        scaleFactors->scaleFactor = *p_scaleFactor;
        scaleFactors->cachedTime = (_FILETIME)*((_QWORD *)p_scaleFactor - 1);
        ++scaleFactors;
      }
      ++v3;
      p_scaleFactor += 8;
    }
    while ( v3 < this->numEntries_ );
  }
  this->numEntries_ = v2;
}
