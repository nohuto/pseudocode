/*
 * XREFs of sub_1C004C84C @ 0x1C004C84C
 * Callers:
 *     sub_1C004C6E4 @ 0x1C004C6E4 (sub_1C004C6E4.c)
 * Callees:
 *     sub_1C000C458 @ 0x1C000C458 (sub_1C000C458.c)
 *     sub_1C000F368 @ 0x1C000F368 (sub_1C000F368.c)
 *     sub_1C000F4BC @ 0x1C000F4BC (sub_1C000F4BC.c)
 *     sub_1C001C354 @ 0x1C001C354 (sub_1C001C354.c)
 *     sub_1C004AC5C @ 0x1C004AC5C (sub_1C004AC5C.c)
 *     sub_1C0064B90 @ 0x1C0064B90 (sub_1C0064B90.c)
 */

void __fastcall sub_1C004C84C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  unsigned int v12; // r13d
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r15
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *v20; // rdi
  __int64 v21; // r8
  __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r13
  int v27; // r12d
  __int64 i; // rsi
  __int64 *v29; // rax
  __int64 *v30; // rdi
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  int v34; // r14d
  __int64 v35; // r15
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // r9
  __int64 v40; // r10
  __int64 v41; // r12
  __int64 v42; // r8
  int Timeout; // [rsp+20h] [rbp-49h]
  int Timeouta; // [rsp+20h] [rbp-49h]
  unsigned __int64 v45; // [rsp+60h] [rbp-9h]
  unsigned __int64 v46; // [rsp+68h] [rbp-1h]
  __int128 v47; // [rsp+70h] [rbp+7h]
  _OWORD v48[4]; // [rsp+80h] [rbp+17h]
  __int64 v49; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v50; // [rsp+D8h] [rbp+6Fh]
  PRKEVENT Event; // [rsp+E0h] [rbp+77h]

  v49 = 0LL;
  if ( *(_QWORD *)(a1 + 952) )
  {
    v5 = *(_DWORD *)(a1 + 1200);
    if ( (v5 & 1) == 0 || (v5 & 2) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 720);
      v9 = *(unsigned int *)(a1 + 708);
      v45 = v9;
    }
    else
    {
      v6 = a1 + 1008;
      LOBYTE(a2) = 1;
      v7 = sub_1C0064B90(a1 + 1008, a2, &v49);
      v8 = *(_QWORD *)(a1 + 952);
      v9 = *(_QWORD *)(v8 + 208);
      if ( v9 <= v7 )
      {
        v45 = *(_QWORD *)(v8 + 208);
      }
      else
      {
        v45 = v7;
        v9 = v7;
      }
      v10 = sub_1C0064B90(v6, 0LL, &v49);
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 952) + 240LL);
      if ( v11 > v10 )
        v11 = v10;
    }
    v46 = v11;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C000C458(*(_QWORD *)(a1 + 864), a2, a3, a4, Timeout);
    if ( v9 || v11 )
    {
      LODWORD(v49) = 0;
      v12 = 0;
      v48[0] = 0LL;
      v47 = 0LL;
      KeEnterCriticalRegion();
      Event = (PRKEVENT)(a1 + 168);
      KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
      v13 = *(_QWORD *)(a1 + 152);
      if ( v13 )
      {
        v14 = *((_QWORD *)&v47 + 1);
        v15 = v47;
        do
        {
          v16 = sub_1C004AC5C(*(_QWORD *)(a1 + 952), *(_DWORD *)(v13 + 32));
          v20 = v16;
          if ( v16 )
          {
            v21 = v16[11];
            if ( v21 )
            {
              if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
              {
                sub_1C000F368(*(_QWORD *)(a1 + 864), *(_DWORD *)(v13 + 32) & 0x1F, v21, 0x20u, Timeouta);
                v21 = v20[11];
              }
              v15 += v21;
              *(_QWORD *)&v47 = v15;
            }
            v18 = v20[12];
            if ( v18 )
            {
              if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
              {
                sub_1C000F368(*(_QWORD *)(a1 + 864), *(_DWORD *)(v13 + 32) & 0x1F, v18, 0x21u, Timeouta);
                v18 = v20[12];
              }
              v14 += v18;
              *((_QWORD *)&v47 + 1) = v14;
            }
            if ( *((_BYTE *)v20 + 70) )
            {
              ++v12;
            }
            else
            {
              if ( !*((_BYTE *)v20 + 104) )
              {
                if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
                  sub_1C000F368(*(_QWORD *)(a1 + 864), v20[14], *(_DWORD *)(v13 + 32) & 0x1F, 0x22u, Timeouta);
                v15 += v20[14];
                *(_QWORD *)&v47 = v15;
              }
              if ( !*((_BYTE *)v20 + 136) )
              {
                if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
                  sub_1C000F368(*(_QWORD *)(a1 + 864), v20[18], *(_DWORD *)(v13 + 32) & 0x1F, 0x23u, Timeouta);
                v14 += v20[18];
                *((_QWORD *)&v47 + 1) = v14;
              }
            }
          }
          v13 = *(_QWORD *)(v13 + 152);
        }
        while ( v13 );
        v50 = v12;
        if ( v12 )
        {
          v22 = 0LL;
          do
          {
            v23 = *(unsigned __int64 *)((char *)&v45 + v22);
            v24 = *(_QWORD *)((char *)&v48[-1] + v22);
            if ( v23 <= v24 )
              v25 = 0LL;
            else
              v25 = v23 - v24;
            *(unsigned __int64 *)((char *)&v45 + v22) = v25;
            if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
              sub_1C000F4BC(*(_QWORD *)(a1 + 864), v17, v18, v19, Timeouta);
            LODWORD(v13) = v13 + 1;
            v22 += 8LL;
          }
          while ( (int)v13 < 2 );
          v26 = v50;
          v27 = v49;
          if ( v45 || v46 != (unsigned int)v49 )
          {
            for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
            {
              v29 = sub_1C004AC5C(*(_QWORD *)(a1 + 952), *(_DWORD *)(i + 32));
              v30 = v29;
              if ( v29 )
              {
                if ( *((_BYTE *)v29 + 70) )
                {
                  ++v27;
                  v34 = 0;
                  LODWORD(v49) = v27;
                  v35 = 0LL;
                  v36 = v26;
                  do
                  {
                    v37 = *(unsigned __int64 *)((char *)&v45 + v35);
                    v38 = v37 / v36;
                    if ( v34 )
                      v39 = v30[19];
                    else
                      v39 = v30[15];
                    v40 = v34 != 0 ? 0x20 : 0;
                    if ( v39 < 0x100000 )
                      v39 = 0x100000LL;
                    *(_OWORD *)((char *)v30 + v40 + 200) = 0LL;
                    *(_OWORD *)((char *)v30 + v40 + 216) = 0LL;
                    if ( v38 )
                    {
                      if ( v27 == (_DWORD)v26 )
                        v38 = v37 - *(_QWORD *)((char *)v48 + v35);
                      v41 = *(_QWORD *)((char *)v48 + v35);
                      if ( v41 + ((v38 + v39 - 1) & ~(v39 - 1)) <= v37 )
                        v38 += v39 - 1;
                      v42 = ~(v39 - 1) & v38;
                      if ( v42 )
                      {
                        *(__int64 *)((char *)v30 + v40 + 208) = v42;
                        *(_QWORD *)((char *)v48 + v35) = v42 + v41;
                        *(__int64 *)((char *)v30 + v40 + 216) = v39;
                        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
                          sub_1C001C354(*(_QWORD *)(a1 + 864), *(_DWORD *)(i + 32) & 0x1F, v42, v39, Timeouta);
                      }
                      v27 = v49;
                      v36 = v26;
                    }
                    ++v34;
                    v35 += 8LL;
                  }
                  while ( v34 < 2 );
                }
                else
                {
                  v31 = *(_OWORD *)(v29 + 15);
                  *(_OWORD *)(v29 + 25) = *(_OWORD *)(v29 + 13);
                  v32 = *(_OWORD *)(v29 + 17);
                  *(_OWORD *)(v29 + 27) = v31;
                  v33 = *(_OWORD *)(v29 + 19);
                  *(_OWORD *)(v29 + 29) = v32;
                  *(_OWORD *)(v29 + 31) = v33;
                }
              }
            }
          }
        }
      }
      KeSetEvent(Event, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
