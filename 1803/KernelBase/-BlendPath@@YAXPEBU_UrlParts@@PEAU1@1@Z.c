/*
 * XREFs of ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x1800A9A18
 * Callers:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x1800A98C0 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 * Callees:
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x1800AA814 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 */

void __fastcall BlendPath(const struct _UrlParts *a1, struct _UrlParts *a2, struct _UrlParts *a3)
{
  int v5; // r8d
  __int64 v7; // rax
  int v8; // eax
  const WCHAR *v9; // r9
  unsigned int v10; // edx
  int v11; // ecx
  int v12; // eax
  unsigned __int16 *LiveSegment; // rax
  int v14; // ecx
  __int64 v15; // rax

  v5 = *(_DWORD *)a2;
  if ( (*(_DWORD *)a1 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)a2 & 0x200) != 0 && (*(_DWORD *)a1 & 0x200) == 0 )
    {
      v7 = *((_QWORD *)a2 + 4);
      *(_DWORD *)a3 |= *(_DWORD *)a2 & 0xF00;
      *((_QWORD *)a3 + 4) = v7;
      *((_DWORD *)a3 + 10) = 1;
      *((_QWORD *)a3 + 6) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 14) = *((_DWORD *)a1 + 10);
      v8 = *(_DWORD *)a1 & 0xF000;
    }
    else
    {
      *((_QWORD *)a3 + 4) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 10) = *((_DWORD *)a1 + 10);
      v8 = *(_DWORD *)a1 & 0xFF00;
    }
    *(_DWORD *)a3 |= v8;
    memset_0(a2, 0, 0x50uLL);
  }
  else if ( (v5 & 0x100) != 0 )
  {
    v9 = (const WCHAR *)*((_QWORD *)a2 + 4);
    v10 = *((_DWORD *)a2 + 10);
    v11 = *(_DWORD *)a3 | v5 & 0xF00;
    *(_DWORD *)a3 = v11;
    *((_QWORD *)a3 + 4) = v9;
    *((_DWORD *)a3 + 10) = v10;
    if ( *((_DWORD *)a1 + 10) || (*(_DWORD *)a1 & 0x400) != 0 )
    {
      *((_QWORD *)a3 + 6) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 14) = *((_DWORD *)a1 + 10);
      v12 = v11 | *(_DWORD *)a1 & 0xF000;
      *(_DWORD *)a3 = v12;
      if ( (v5 & 0x1000) == 0 )
      {
        LiveSegment = LastLiveSegment(v9, v10, v12 & 0x200);
        if ( LiveSegment )
        {
          if ( *LiveSegment != 46 || LiveSegment[1] != 46 || LiveSegment[2] )
          {
            if ( (*(_DWORD *)a1 & 0x400) != 0 )
              *(_DWORD *)a3 |= 0x1000u;
            *LiveSegment = 8;
          }
        }
      }
    }
    else
    {
      *(_DWORD *)a3 = v11 | v5 & 0xF000;
    }
  }
  else if ( *((_DWORD *)a1 + 10) )
  {
    *((_QWORD *)a3 + 4) = *((_QWORD *)a1 + 4);
    *((_DWORD *)a3 + 10) = *((_DWORD *)a1 + 10);
    *(_DWORD *)a3 |= *(_DWORD *)a1 & 0xFF00;
  }
  else
  {
    v14 = *((_DWORD *)a2 + 10);
    if ( v14 )
    {
      v15 = *((_QWORD *)a2 + 4);
      *(_DWORD *)a3 |= *(_DWORD *)a2 & 0xFF00;
      *((_QWORD *)a3 + 4) = v15;
      *((_DWORD *)a3 + 10) = v14;
    }
  }
  if ( *((_DWORD *)a1 + 10) )
    memset_0(a2, 0, 0x50uLL);
}
