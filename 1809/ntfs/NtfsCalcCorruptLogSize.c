/*
 * XREFs of NtfsCalcCorruptLogSize @ 0x1C0157660
 * Callers:
 *     NtfsCreateCorruptLog @ 0x1C0154768 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeCorruptLog @ 0x1C015689C (NtfsInitializeCorruptLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCalcCorruptLogSize(__int64 a1, char a2)
{
  unsigned __int64 v3; // r8
  int v4; // ecx

  v3 = *(_QWORD *)(a1 + 288) * *(unsigned int *)(a1 + 348);
  if ( v3 >= 0x4000000 && ((*(_DWORD *)(a1 + 24) & 0x10000) != 0 || v3 >= 0x780000000LL) )
  {
    if ( a2 )
    {
      if ( v3 < 0x40000000 )
      {
        v4 = 0x40000;
      }
      else if ( v3 < 0x1900000000LL )
      {
        v4 = 0x100000;
      }
      else if ( v3 >= 0x10000000000LL )
      {
        v4 = 10485760;
      }
      else
      {
        v4 = (v3 / 0x1900000000LL + 1) << 20;
      }
    }
    else if ( v3 < 0x40000000 )
    {
      v4 = 0x200000;
    }
    else if ( v3 <= 0x1900000000LL )
    {
      v4 = 5242880;
    }
    else if ( v3 >= 0x10000000000LL )
    {
      v4 = 41943040;
    }
    else
    {
      v4 = (v3 / 0x1900000000LL + 1) << 22;
    }
  }
  else
  {
    v4 = 0;
  }
  return *(_DWORD *)(a1 + 476) & (unsigned int)(v4 + *(_DWORD *)(a1 + 472));
}
