/*
 * XREFs of sub_1800B97A0 @ 0x1800B97A0
 * Callers:
 *     sub_1800B9710 @ 0x1800B9710 (sub_1800B9710.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 * Callees:
 *     sub_18004901C @ 0x18004901C (sub_18004901C.c)
 *     sub_1800CDBFC @ 0x1800CDBFC (sub_1800CDBFC.c)
 *     sub_1801BB4A0 @ 0x1801BB4A0 (sub_1801BB4A0.c)
 */

int __fastcall sub_1800B97A0(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _WORD *v4; // rcx
  int v5; // edi
  _WORD *v6; // r8
  _DWORD *v7; // rdx
  _DWORD *v8; // rcx
  unsigned __int16 v9; // dx

  LODWORD(v2) = GetCurrentThreadId();
  if ( dword_1806D686C != (_DWORD)v2 )
  {
    if ( _InterlockedIncrement(&dword_1806D78C4) < 4 )
    {
      dword_1806D686C = (int)v2;
      v2 = (_QWORD *)sub_1800CDBFC(0LL);
      v3 = v2;
      if ( v2 )
      {
        v4 = (_WORD *)v2[3];
        v5 = *((_DWORD *)v2 + 4);
        if ( v4 )
          goto LABEL_14;
        if ( v5 )
        {
          v2 = sub_18004901C(8u, 0x190uLL);
          v3[3] = v2;
          v4 = v2;
          if ( v2 )
          {
            v2 += 50;
            *((_DWORD *)v3 + 8) = 5;
            if ( v4 != (_WORD *)v2 )
            {
              do
              {
                *v4 = 80;
                v4 += 40;
              }
              while ( v4 != (_WORD *)v2 );
              v4 = (_WORD *)v3[3];
            }
            if ( v4 )
            {
LABEL_14:
              v6 = v4;
              if ( !v5 || (v7 = &v4[40 * *((unsigned __int16 *)v3 + 16)], v4 == (_WORD *)v7) )
              {
LABEL_21:
                v9 = ((unsigned int)*((unsigned __int16 *)v3 + 17) + 1) % *((unsigned __int16 *)v3 + 16);
                *((_WORD *)v3 + 17) = v9;
                LODWORD(v2) = sub_1801BB4A0(
                                &v6[40 * v9],
                                a1,
                                (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v3[1]));
              }
              else
              {
                v8 = v4 + 4;
                while ( 1 )
                {
                  if ( *(v8 - 1) > *((_DWORD *)v3 + 4) )
                  {
                    LODWORD(v2) = *(_DWORD *)(a1 + 4);
                    if ( *v8 == (_DWORD)v2 )
                      break;
                  }
                  v8 += 20;
                  if ( v8 - 2 == v7 )
                  {
                    v6 = (_WORD *)v3[3];
                    goto LABEL_21;
                  }
                }
              }
            }
          }
        }
      }
      dword_1806D686C = 0;
    }
    _InterlockedDecrement(&dword_1806D78C4);
  }
  return (int)v2;
}
