/*
 * XREFs of ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18000400C
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800572B0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18000428C (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18003438C (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

void __fastcall CanonCombineSegs(struct _UrlParts *a1)
{
  unsigned __int16 *LiveSegment; // rax
  unsigned __int16 *v3; // rbx
  unsigned int v4; // ebp
  unsigned __int16 *v5; // rsi
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  LiveSegment = LastLiveSegment(*((LPCWSTR *)a1 + 4), *((_DWORD *)a1 + 10), *(_DWORD *)a1 & 0x200);
  v3 = (unsigned __int16 *)*((_QWORD *)a1 + 6);
  v4 = *((_DWORD *)a1 + 14);
  v5 = LiveSegment;
  v6 = 0;
  if ( !v3 || *v3 == 8 )
    v3 = NextLiveSegment(v3, &v6, v4);
  for ( ; v3; v3 = NextLiveSegment(v3, &v6, v4) )
  {
    if ( *v3 != 46 || v3[1] != 46 || v3[2] )
      break;
    if ( v5 )
      *v5 = 8;
    *v3 = 8;
    v5 = LastLiveSegment(*((LPCWSTR *)a1 + 4), *((_DWORD *)a1 + 10), *(_DWORD *)a1 & 0x200);
  }
}
