/*
 * XREFs of sub_18000B6D0 @ 0x18000B6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B7E8 @ 0x18000B7E8 (sub_18000B7E8.c)
 *     sub_18000B89C @ 0x18000B89C (sub_18000B89C.c)
 *     sub_18000BE34 @ 0x18000BE34 (sub_18000BE34.c)
 *     sub_18000BEFC @ 0x18000BEFC (sub_18000BEFC.c)
 *     sub_18000BFC0 @ 0x18000BFC0 (sub_18000BFC0.c)
 *     sub_1800152A8 @ 0x1800152A8 (sub_1800152A8.c)
 *     sub_180103190 @ 0x180103190 (sub_180103190.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180286AD8 @ 0x180286AD8 (sub_180286AD8.c)
 */

__int64 __fastcall sub_18000B6D0(__int64 a1, unsigned int a2, char *a3, unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  __int64 v10; // rdx
  BOOL v12; // r12d
  bool v13; // sf
  int v14; // eax
  unsigned int v15; // [rsp+68h] [rbp+48h] BYREF
  __int64 v16; // [rsp+78h] [rbp+58h] BYREF

  v6 = 0;
  v8 = 0;
  v16 = 0LL;
  v15 = 0;
  memset(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(unsigned int)sub_18000BEFC(a1, &v16) )
        break;
      sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
      v8 = v15;
    }
    while ( v15 < a2 );
    if ( v8 < a2 )
    {
      do
      {
        if ( !(unsigned int)sub_18000BE34(a1, &v16) )
          break;
        sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
        v8 = v15;
      }
      while ( v15 < a2 );
      if ( v8 < a2 )
      {
        do
        {
          if ( !(unsigned int)sub_18000BFC0(a1 + 24, &v16) )
            break;
          sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
          v8 = v15;
        }
        while ( v15 < a2 );
        if ( v8 < a2 )
        {
          do
          {
            if ( !(unsigned int)sub_18000BFC0(a1 + 88, &v16) )
              break;
            sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
            v8 = v15;
          }
          while ( v15 < a2 );
          if ( v8 < a2 )
          {
            do
            {
              if ( !(unsigned int)sub_180286AD8(a1, a1 + 152, &v16) )
                break;
              sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
              v8 = v15;
            }
            while ( v15 < a2 );
            if ( v8 < a2 )
            {
              do
              {
                if ( !(unsigned int)sub_180286AD8(a1, a1 + 168, &v16) )
                  break;
                sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
                v8 = v15;
              }
              while ( v15 < a2 );
              if ( v8 < a2 )
              {
                do
                {
                  v12 = 0;
                  v16 = 0LL;
                  if ( !*(_DWORD *)(a1 + 720) )
                    break;
                  while ( !v12 )
                  {
                    if ( (unsigned int)sub_180103190(a1 + 184) )
                    {
                      v13 = (int)sub_1800152A8(128LL, *(_QWORD *)(a1 + 16), a1 + 196, &v16) < 0;
                      v14 = *(_DWORD *)(a1 + 720);
                      v12 = !v13;
                    }
                    else
                    {
                      *(_DWORD *)(a1 + 720) = 0;
                      v14 = 0;
                    }
                    if ( !v14 )
                    {
                      if ( !v12 )
                        goto LABEL_33;
                      break;
                    }
                  }
                  sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
                  v8 = v15;
                }
                while ( v15 < a2 );
LABEL_33:
                if ( v8 < a2 )
                {
                  do
                  {
                    if ( !(unsigned int)sub_180286AD8(a1, a1 + 728, &v16) )
                      break;
                    sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
                    v8 = v15;
                  }
                  while ( v15 < a2 );
                  if ( v8 < a2 )
                  {
                    do
                    {
                      if ( !(unsigned int)sub_180286AD8(a1, a1 + 744, &v16) )
                        break;
                      sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
                      v8 = v15;
                    }
                    while ( v15 < a2 );
                    while ( v8 < a2 && (unsigned int)sub_180286AD8(a1, a1 + 760, &v16) )
                    {
                      sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
                      v8 = v15;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  LOBYTE(v10) = 1;
  sub_18000B7E8(&unk_1806D8BE0, v10, 0LL);
  if ( v8 < a2 )
  {
    do
    {
      if ( !(unsigned int)sub_180286AD8(a1, a1 + 776, &v16) )
        break;
      sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
      v8 = v15;
    }
    while ( v15 < a2 );
    while ( v8 < a2 && (unsigned int)sub_180286AD8(a1, a1 + 792, &v16) )
    {
      sub_18000B89C(a1, &v16, &a3[8 * v8], &v15);
      v8 = v15;
    }
  }
  if ( a4 )
    *a4 = v8;
  LOBYTE(v6) = v8 == 0;
  return v6;
}
