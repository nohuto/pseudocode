/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement @ 0x1C000642C
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0003CD4 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     <none>
 */

volatile signed __int64 *__fastcall WfpAleReauthorizePerfCounterIncrement(char a1, __int16 a2, int a3, __int16 a4)
{
  volatile signed __int64 *v4; // rax
  volatile signed __int64 *v5; // rax
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  volatile signed __int64 *result; // rax
  int v11; // r8d

  v4 = (volatile signed __int64 *)&unk_1C01EA460;
  if ( !a1 )
    v4 = &qword_1C01EA458;
  _InterlockedAdd64(v4, 1uLL);
  v5 = (volatile signed __int64 *)&unk_1C01EA468;
  if ( a2 != 2 )
    v5 = (volatile signed __int64 *)&unk_1C01EA470;
  _InterlockedAdd64(v5, 1uLL);
  v6 = a3 - 1;
  if ( v6 )
  {
    v7 = v6 - 3;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 11;
        if ( v9 )
        {
          v11 = v9 - 24;
          if ( v11 )
          {
            if ( v11 == 17 )
              result = (volatile signed __int64 *)&unk_1C01EA498;
            else
              result = (volatile signed __int64 *)&unk_1C01EA478;
          }
          else
          {
            result = (volatile signed __int64 *)&unk_1C01EA488;
          }
        }
        else
        {
          result = (volatile signed __int64 *)&unk_1C01EA4A0;
        }
      }
      else
      {
        result = (volatile signed __int64 *)&unk_1C01EA4A8;
      }
    }
    else
    {
      result = (volatile signed __int64 *)&unk_1C01EA480;
    }
  }
  else
  {
    result = (volatile signed __int64 *)&unk_1C01EA490;
  }
  _InterlockedAdd64(result, 1uLL);
  if ( (a4 & 1) != 0 )
    _InterlockedAdd64(&qword_1C01EA4B0, 1uLL);
  if ( (a4 & 2) != 0 )
    _InterlockedAdd64(&qword_1C01EA4B8, 1uLL);
  if ( (a4 & 4) != 0 )
    _InterlockedAdd64(&qword_1C01EA4C0, 1uLL);
  if ( (a4 & 8) != 0 )
    _InterlockedAdd64(&qword_1C01EA4C8, 1uLL);
  if ( (a4 & 0x10) != 0 )
    _InterlockedAdd64(&qword_1C01EA4D0, 1uLL);
  if ( (a4 & 0x20) != 0 )
    _InterlockedAdd64(&qword_1C01EA4D8, 1uLL);
  if ( (a4 & 0x40) != 0 )
    _InterlockedAdd64(&qword_1C01EA4E0, 1uLL);
  if ( (a4 & 0x80u) != 0 )
    _InterlockedAdd64(&qword_1C01EA4E8, 1uLL);
  if ( (a4 & 0x100) != 0 )
    _InterlockedAdd64(&qword_1C01EA4F0, 1uLL);
  if ( (a4 & 0x200) != 0 )
    _InterlockedAdd64(&qword_1C01EA4F8, 1uLL);
  if ( (a4 & 0x400) != 0 )
    _InterlockedAdd64(&qword_1C01EA500, 1uLL);
  if ( (a4 & 0x800) != 0 )
    _InterlockedAdd64(&qword_1C01EA508, 1uLL);
  if ( (a4 & 0x1000) != 0 )
    _InterlockedAdd64(&qword_1C01EA510, 1uLL);
  if ( (a4 & 0x2000) != 0 )
    _InterlockedAdd64(&qword_1C01EA518, 1uLL);
  if ( (a4 & 0x4000) != 0 )
    _InterlockedAdd64(&qword_1C01EA520, 1uLL);
  return result;
}
