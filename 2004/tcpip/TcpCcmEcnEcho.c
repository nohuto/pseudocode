/*
 * XREFs of TcpCcmEcnEcho @ 0x1C0119C1C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C010036C (WPP_SF_qDd.c)
 *     LedbatEcnEcho @ 0x1C0115C1C (LedbatEcnEcho.c)
 *     CubicEcnEcho @ 0x1C01162C4 (CubicEcnEcho.c)
 *     CTcpEcnEcho @ 0x1C0117AC4 (CTcpEcnEcho.c)
 *     DctcpEcnEcho @ 0x1C0119A94 (DctcpEcnEcho.c)
 */

void __fastcall TcpCcmEcnEcho(__int64 a1, unsigned int a2)
{
  unsigned int *v3; // rdi
  unsigned int v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int v12; // edx
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+28h] [rbp-20h]

  if ( (*(_WORD *)(a1 + 690) & 0x800) != 0 )
  {
    v3 = (unsigned int *)(a1 + 192);
    v4 = *(_DWORD *)(a1 + 192);
    v5 = (*(_BYTE *)(a1 + 680) & 7) - 1;
    if ( (*(_BYTE *)(a1 + 680) & 7) == 1 )
    {
      v9 = *(_DWORD *)(a1 + 164);
      if ( v4 != v9 )
      {
        v10 = v9 * *(unsigned __int16 *)(a1 + 670);
        if ( v10 <= v4 >> 1 )
          v10 = v4 >> 1;
        *(_DWORD *)(a1 + 196) = v10;
        *v3 = v10;
      }
    }
    else
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 == 1 )
              CubicEcnEcho(
                (unsigned __int64 *)(a1 + 208),
                v3,
                (unsigned int *)(a1 + 196),
                *(_DWORD *)(a1 + 164),
                *(unsigned __int16 *)(a1 + 670));
          }
          else
          {
            LedbatEcnEcho(
              (__int16 *)(a1 + 208),
              v3,
              (unsigned int *)(a1 + 196),
              *(_DWORD *)(a1 + 164),
              *(unsigned __int16 *)(a1 + 670));
          }
        }
        else
        {
          DctcpEcnEcho(
            (unsigned int *)(a1 + 208),
            v3,
            (unsigned int *)(a1 + 196),
            *(_DWORD *)(a1 + 164),
            *(unsigned __int16 *)(a1 + 670),
            a2,
            *(_DWORD *)(a1 + 124),
            *(_DWORD *)(a1 + 132));
        }
      }
      else
      {
        CTcpEcnEcho(
          a1 + 208,
          v3,
          (unsigned int *)(a1 + 196),
          *(_DWORD *)(a1 + 164),
          *(unsigned __int16 *)(a1 + 670),
          *(_DWORD *)(a1 + 124),
          *(_DWORD *)(a1 + 148));
      }
    }
    v11 = *v3;
    if ( *v3 > v4
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v15) = v4;
      LODWORD(v14) = *v3;
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_f52144e662ef3bb002b04a45a1c631d2_Traceguids,
        a1,
        v14,
        v15);
      v11 = *v3;
    }
    if ( v11 <= v4 )
    {
      v12 = *(_DWORD *)(a1 + 132);
      if ( *(_DWORD *)(a1 + 124) != v12 )
        --v12;
      *(_DWORD *)(a1 + 700) = v12;
      v13 = *(_DWORD *)(a1 + 692);
      if ( (v13 & 0x2000) != 0 )
        *(_DWORD *)(a1 + 692) = v13 | 0x8000;
    }
  }
}
