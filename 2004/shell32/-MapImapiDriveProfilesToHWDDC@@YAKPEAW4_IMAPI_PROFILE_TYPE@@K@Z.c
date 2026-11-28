/*
 * XREFs of ?MapImapiDriveProfilesToHWDDC@@YAKPEAW4_IMAPI_PROFILE_TYPE@@K@Z @ 0x1801C9E0C
 * Callers:
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x1801D13DC (-_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapImapiDriveProfilesToHWDDC(enum _IMAPI_PROFILE_TYPE *a1, unsigned int a2)
{
  unsigned int v2; // r8d
  __int64 i; // r10
  int v5; // ecx
  int v6; // ecx
  bool v7; // zf
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  v2 = 0;
  if ( a2 )
  {
    for ( i = a2; i; --i )
    {
      v5 = *a1;
      if ( *(int *)a1 > 26 )
      {
        if ( v5 > 42 )
        {
          if ( v5 == 43 )
          {
            v2 |= 0x4000u;
          }
          else if ( v5 == 64 )
          {
            v2 |= 0x100000u;
          }
          else if ( v5 > 64 )
          {
            if ( v5 <= 66 )
            {
              v2 |= 0x200000u;
            }
            else if ( v5 == 67 )
            {
              v2 |= 0x400000u;
            }
          }
          goto LABEL_40;
        }
        if ( v5 == 42 )
        {
          v2 |= 0x8000u;
        }
        else
        {
          v10 = v5 - 27;
          if ( v10 )
          {
            v8 = v10 - 5;
            v7 = v8 == 0;
LABEL_9:
            if ( v7 )
            {
              v2 |= 1u;
            }
            else
            {
              v9 = v8 - 1;
              if ( v9 )
              {
                if ( v9 == 1 )
                  v2 |= 4u;
              }
              else
              {
                v2 |= 2u;
              }
            }
            goto LABEL_40;
          }
          v2 |= 0x100u;
        }
      }
      else
      {
        if ( v5 == 26 )
        {
          v2 |= 0x200u;
          goto LABEL_40;
        }
        if ( v5 > 16 )
        {
          if ( v5 == 17 )
          {
            v2 |= 0x20u;
            goto LABEL_40;
          }
          if ( v5 != 18 )
          {
            if ( v5 <= 20 )
            {
              v2 |= 0x40u;
            }
            else if ( v5 <= 22 )
            {
              v2 |= 0x1000u;
            }
            goto LABEL_40;
          }
          goto LABEL_20;
        }
        if ( v5 != 16 )
        {
          v6 = v5 - 2;
          if ( v6 )
          {
            v8 = v6 - 6;
            v7 = v8 == 0;
            goto LABEL_9;
          }
LABEL_20:
          v2 |= 0x80u;
          goto LABEL_40;
        }
        v2 |= 0x10u;
      }
LABEL_40:
      ++a1;
    }
  }
  return v2;
}
