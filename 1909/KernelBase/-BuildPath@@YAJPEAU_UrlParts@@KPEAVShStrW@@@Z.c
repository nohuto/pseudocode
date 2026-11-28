/*
 * XREFs of ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180037B08
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180029050 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180029AF4 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180023618 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800236AC (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038E64 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180039CC0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

__int64 __fastcall BuildPath(struct _UrlParts *a1, __int64 a2, struct ShStrW *a3)
{
  unsigned int v3; // edx
  int v4; // esi
  unsigned int v5; // edi
  int v8; // eax
  unsigned int v9; // edx
  unsigned __int16 *v10; // rax
  unsigned int v11; // r8d
  unsigned int v13; // r15d
  int v14; // eax
  unsigned int v15; // [rsp+30h] [rbp-20h] BYREF
  WCHAR String; // [rsp+38h] [rbp-18h] BYREF

  v3 = *((_DWORD *)a1 + 10);
  v4 = 0;
  v5 = 0;
  v15 = 0;
  if ( !v3 )
    goto LABEL_5;
  v8 = BuildSegments(*((LPCWSTR *)a1 + 4), v3, a3, *(_DWORD *)a1 & 0x100, (int *)&v15);
  v5 = v15;
  v4 = v8;
  if ( v15 )
  {
    String = 47;
    ShStrW::Append(a3, &String, 1u);
  }
  if ( v4 >= 0 )
  {
LABEL_5:
    v9 = *((_DWORD *)a1 + 14);
    if ( v9 )
    {
      v13 = v5;
      v14 = BuildSegments(*((LPCWSTR *)a1 + 6), v9, a3, v5 == 0, (int *)&v15);
      v5 = v15;
      v4 = v14;
      if ( v15 )
      {
        String = 47;
        ShStrW::Append(a3, &String, 1u);
      }
      if ( v4 == 1 )
        v5 = v13;
    }
  }
  if ( !v5 )
  {
    if ( (*(_DWORD *)a1 & 0x1000) != 0 )
      goto LABEL_16;
    v10 = (unsigned __int16 *)*((_QWORD *)a1 + 4);
    v15 = 0;
    v11 = *((_DWORD *)a1 + 10);
    if ( v10 && v11 )
    {
      if ( *v10 == 8 )
        v10 = NextLiveSegment(v10, &v15, v11);
    }
    else
    {
      v10 = 0LL;
    }
    if ( !v10
      && !FirstLiveSegment(*((unsigned __int16 **)a1 + 6), &v15, *((_DWORD *)a1 + 14))
      && (*(_DWORD *)a1 & 0x100) != 0 )
    {
LABEL_16:
      String = 47;
      return (unsigned int)ShStrW::Append(a3, &String, 1u);
    }
  }
  return (unsigned int)v4;
}
