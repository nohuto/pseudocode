/*
 * XREFs of ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x18043F760
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18043F490 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x18043F6C8 (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

void __fastcall ScaleFactorInfo::UpdateScaleFactor(ScaleFactorInfo *this, int a2)
{
  int v3; // edi
  _DWORD *v5; // rax
  __int64 v6; // rax
  _FILETIME v7; // rcx
  __int64 v8; // r8
  _FILETIME v9; // [rsp+40h] [rbp+20h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+30h] BYREF

  v3 = 0;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(int *)this <= 0 )
  {
LABEL_5:
    if ( *(int *)this < 10 )
    {
      v6 = 32LL * *(int *)this;
      *((_BYTE *)this + 360) = 1;
      *(_DWORD *)((char *)this + v6 + 40) = a2;
      *((_FILETIME *)this + 4 * (*(_DWORD *)this)++ + 4) = SystemTimeAsFileTime;
      ScaleFactorInfo::SqmScaleFactorChanged(0LL, a2);
    }
  }
  else
  {
    v5 = (_DWORD *)((char *)this + 40);
    while ( *v5 != a2 )
    {
      ++v3;
      v5 += 8;
      if ( v3 >= *(_DWORD *)this )
        goto LABEL_5;
    }
    v7 = SystemTimeAsFileTime;
    v8 = 32 * (v3 + 1LL);
    v9 = SystemTimeAsFileTime;
    SystemTimeAsFileTime = *(_FILETIME *)((char *)this + v8);
    if ( (__int64)(*(_QWORD *)&v9 - *(_QWORD *)&SystemTimeAsFileTime) >= 6048000000000LL )
    {
      *((_BYTE *)this + 360) = 1;
      *(_FILETIME *)((char *)this + v8) = v7;
    }
  }
}
