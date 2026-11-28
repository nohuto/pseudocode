/*
 * XREFs of sub_1C0040DE0 @ 0x1C0040DE0
 * Callers:
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 * Callees:
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C0004CDC @ 0x1C0004CDC (sub_1C0004CDC.c)
 *     sub_1C0005380 @ 0x1C0005380 (sub_1C0005380.c)
 *     sub_1C0005504 @ 0x1C0005504 (sub_1C0005504.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C004255C @ 0x1C004255C (sub_1C004255C.c)
 *     sub_1C0054D3C @ 0x1C0054D3C (sub_1C0054D3C.c)
 */

char __fastcall sub_1C0040DE0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r10
  _UNKNOWN **v12; // rax
  unsigned int v13; // r14d
  __int64 v14; // rsi
  unsigned int v15; // edx
  unsigned int v16; // ecx
  ULONGLONG v17; // r9
  __int64 v18; // rdi
  _QWORD *v19; // r14
  __int64 v20; // r8
  int v22; // [rsp+20h] [rbp-E0h]
  char v23[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v24; // [rsp+74h] [rbp-8Ch]
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  int v26; // [rsp+80h] [rbp-80h]
  ULONGLONG MaximumAddress; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG MinimumAddress; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h]
  ULONGLONG Start; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v32; // [rsp+B0h] [rbp-50h]
  __int128 v33; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v34; // [rsp+C8h] [rbp-38h]
  __int128 v35; // [rsp+D8h] [rbp-28h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+F0h] [rbp-10h] BYREF
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR v38; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v39[8]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v40[6]; // [rsp+148h] [rbp+48h] BYREF

  v7 = a7;
  v29 = a7;
  Alignment = 0LL;
  v36 = 0LL;
  v23[0] = 0;
  Start = 0LL;
  memset(&Descriptor, 0, sizeof(Descriptor));
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  memset(&v38, 0, sizeof(v38));
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v12 = &off_1C0034000;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(v12) = sub_1C000447C(a7, 4u, 4u, 0x17u, (__int64)&unk_1C0029B38, a3, a4 & 0x1F, (unsigned __int8)a4 >> 5);
    v7 = v29;
  }
  if ( a5 )
  {
    if ( a5 != 1 )
      return (char)v12;
    v13 = 2;
  }
  else
  {
    v13 = 6;
  }
  v24 = v13;
  *(_QWORD *)&v33 = v39;
  *(_QWORD *)&v34 = v13 | 0x1000000000LL;
  *((_QWORD *)&v33 + 1) = v40;
  *((_QWORD *)&v34 + 1) = a2;
  *(_QWORD *)&v35 = __PAIR64__(a4, a3);
  BYTE8(v35) = a5;
  v36 = v7;
  LODWORD(v12) = sub_1C004255C(a1, &v33);
  if ( (int)v12 >= 0 )
  {
    v14 = 0LL;
    v39[v13] = 0;
    do
    {
      v26 = v14 + 1;
      v15 = v39[(unsigned int)(v14 + 1)];
      v31 = 4LL * (unsigned int)(v14 + 1);
      v16 = v39[v14];
      memset(&Descriptor, 0, sizeof(Descriptor));
      v32 = 4 * v14;
      LODWORD(v12) = sub_1C0005380(v16, v15, &Descriptor, v23);
      if ( (int)v12 < 0 )
        return (char)v12;
      Alignment = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      if ( Descriptor.Type == 1 )
      {
        v18 = a6 + 168;
      }
      else
      {
        if ( Descriptor.Type != 3 && Descriptor.Type != 7 )
        {
LABEL_23:
          v20 = 0LL;
          MinimumAddress = 0LL;
          MaximumAddress = 0LL;
          goto LABEL_24;
        }
        if ( (Descriptor.Flags & 4) != 0 )
        {
          v18 = a6 + 136;
          if ( a5 == 1 )
          {
            v12 = *(_UNKNOWN ***)(a1 + 104);
            if ( v12 )
              v19 = v12 + 12;
          }
        }
        else
        {
          v18 = a6 + 104;
          if ( a5 == 1 )
          {
            v12 = *(_UNKNOWN ***)(a1 + 104);
            if ( v12 )
              v19 = v12 + 11;
          }
        }
      }
      if ( !v18 )
        goto LABEL_23;
      v12 = (_UNKNOWN **)RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
      v17 = Alignment;
      v20 = (__int64)v12;
LABEL_24:
      if ( v19 )
      {
        *v19 += v20;
        v17 = Alignment;
      }
      if ( v18 )
      {
        *(_QWORD *)(v18 + 8) += v20;
        if ( *(_QWORD *)(v18 + 16) < v17 )
          *(_QWORD *)(v18 + 16) = v17;
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          sub_1C0005504(v29, Descriptor.Type, v20, v17, v22);
        LOBYTE(v12) = Descriptor.Type - 3;
        if ( ((Descriptor.Type - 3) & 0xFB) == 0 && !a5 )
        {
          memset(&v38, 0, sizeof(v38));
          LODWORD(v12) = sub_1C0004CDC(v40[v32 / 4], v40[v31 / 4], (__int64)&Descriptor, (__int64)&v38);
          if ( (int)v12 >= 0 )
          {
            LOBYTE(v12) = v38.Type - 3;
            if ( ((v38.Type - 3) & 0xFB) == 0 )
            {
              v12 = (_UNKNOWN **)RtlCmDecodeMemIoResource(&v38, &Start);
              if ( Start <= qword_1C00346E8 )
              {
                v12 = (_UNKNOWN **)((char *)v12 + Start - 1);
                if ( qword_1C00346E8 <= (unsigned __int64)v12 )
                  LOBYTE(v12) = sub_1C0054D3C(a4, a1);
              }
            }
          }
        }
      }
      if ( v23[0] )
        LODWORD(v14) = v26;
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < v24 );
  }
  return (char)v12;
}
