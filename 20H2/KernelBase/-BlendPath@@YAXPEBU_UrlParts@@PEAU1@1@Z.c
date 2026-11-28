/*
 * XREFs of ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18000319C
 * Callers:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180003094 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 * Callees:
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x180003280 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

void __fastcall BlendPath(const struct _UrlParts *a1, struct _UrlParts *a2, struct _UrlParts *a3)
{
  int v5; // r8d
  const WCHAR *v7; // r9
  unsigned int v8; // edx
  int v9; // ecx
  int v10; // eax
  unsigned __int16 *LiveSegment; // rax
  __int64 v12; // rax
  int v13; // eax
  int v14; // ecx
  __int64 v15; // rax

  v5 = *(_DWORD *)a2;
  if ( (*(_DWORD *)a1 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)a2 & 0x200) != 0 && (*(_DWORD *)a1 & 0x200) == 0 )
    {
      v12 = *((_QWORD *)a2 + 4);
      *(_DWORD *)a3 |= *(_DWORD *)a2 & 0xF00;
      *((_QWORD *)a3 + 4) = v12;
      *((_DWORD *)a3 + 10) = 1;
      *((_QWORD *)a3 + 6) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 14) = *((_DWORD *)a1 + 10);
      v13 = *(_DWORD *)a1 & 0xF000;
    }
    else
    {
      *((_QWORD *)a3 + 4) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 10) = *((_DWORD *)a1 + 10);
      v13 = *(_DWORD *)a1 & 0xFF00;
    }
    *(_DWORD *)a3 |= v13;
    memset_0(a2, 0, 0x50uLL);
  }
  else if ( (v5 & 0x100) != 0 )
  {
    v7 = (const WCHAR *)*((_QWORD *)a2 + 4);
    v8 = *((_DWORD *)a2 + 10);
    v9 = *(_DWORD *)a3 | v5 & 0xF00;
    *(_DWORD *)a3 = v9;
    *((_QWORD *)a3 + 4) = v7;
    *((_DWORD *)a3 + 10) = v8;
    if ( *((_DWORD *)a1 + 10) || (*(_DWORD *)a1 & 0x400) != 0 )
    {
      *((_QWORD *)a3 + 6) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 14) = *((_DWORD *)a1 + 10);
      v10 = v9 | *(_DWORD *)a1 & 0xF000;
      *(_DWORD *)a3 = v10;
      if ( (v5 & 0x1000) == 0 )
      {
        LiveSegment = LastLiveSegment(v7, v8, v10 & 0x200);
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
      *(_DWORD *)a3 = v9 | v5 & 0xF000;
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
