/*
 * XREFs of ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x18043A450
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18043A180 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x18043A3B8 (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

void __fastcall ScaleFactorInfo::UpdateScaleFactor(ScaleFactorInfo *this, unsigned int scaleFactor)
{
  int v3; // edi
  unsigned int *p_scaleFactor; // rax
  __int64 numEntries; // rax
  _FILETIME v7; // rcx
  __int64 v8; // r8
  _FILETIME v9; // [rsp+40h] [rbp+20h]
  _FILETIME currentFileTime; // [rsp+50h] [rbp+30h] BYREF

  v3 = 0;
  currentFileTime = 0LL;
  GetSystemTimeAsFileTime(&currentFileTime);
  if ( this->numEntries_ <= 0 )
  {
LABEL_5:
    if ( this->numEntries_ < 10 )
    {
      numEntries = this->numEntries_;
      this->updateRequired_ = 1;
      this->scaleFactors_[numEntries].scaleFactor = scaleFactor;
      this->scaleFactors_[this->numEntries_++].cachedTime = currentFileTime;
      ScaleFactorInfo::SqmScaleFactorChanged(0LL, scaleFactor);
    }
  }
  else
  {
    p_scaleFactor = &this->scaleFactors_[0].scaleFactor;
    while ( *p_scaleFactor != scaleFactor )
    {
      ++v3;
      p_scaleFactor += 8;
      if ( v3 >= this->numEntries_ )
        goto LABEL_5;
    }
    v7 = currentFileTime;
    v8 = 32 * (v3 + 1LL);
    v9 = currentFileTime;
    currentFileTime = *(_FILETIME *)((char *)&this->numEntries_ + v8);
    if ( (__int64)(*(_QWORD *)&v9 - *(_QWORD *)&currentFileTime) >= 6048000000000LL )
    {
      this->updateRequired_ = 1;
      *(_FILETIME *)((char *)&this->numEntries_ + v8) = v7;
    }
  }
}
