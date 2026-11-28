/*
 * XREFs of ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x18043F604
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18043F570 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x18043F6C8 (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

void __fastcall ScaleFactorInfo::RemoveStaleScaleFactors(ScaleFactorInfo *this)
{
  int v2; // edi
  int v3; // r14d
  _FILETIME v4; // rcx
  _DWORD *v5; // rsi
  char *v6; // r15
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+40h] BYREF

  v2 = 0;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = 0;
  if ( *(int *)this > 0 )
  {
    v4 = SystemTimeAsFileTime;
    v5 = (_DWORD *)((char *)this + 40);
    v6 = (char *)this + 32;
    do
    {
      if ( *(_QWORD *)&v4 - *((_QWORD *)v5 - 1) > 0x46B8E92D7FFFuLL )
      {
        *((_BYTE *)this + 360) = 1;
        ScaleFactorInfo::SqmScaleFactorChanged(1LL, (unsigned int)*v5);
        v4 = SystemTimeAsFileTime;
      }
      else
      {
        ++v2;
        *((_DWORD *)v6 + 2) = *v5;
        *(_QWORD *)v6 = *((_QWORD *)v5 - 1);
        v6 += 32;
      }
      ++v3;
      v5 += 8;
    }
    while ( v3 < *(_DWORD *)this );
  }
  *(_DWORD *)this = v2;
}
