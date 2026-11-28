/*
 * XREFs of ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7128
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BE1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180024840 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18004B964 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 __fastcall EscapeSpaces(WCHAR *lpString, struct ShStrW *this, int a3)
{
  int v4; // esi
  WCHAR v7; // cx
  WCHAR *v8; // rdx
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // esi
  int v13; // edx
  __int64 v14; // rbx
  int v15; // eax
  WCHAR v16; // cx

  v4 = 0;
  ShStrW::Reset(this);
  v7 = *lpString;
  v8 = lpString;
  if ( !*lpString )
    goto LABEL_19;
  do
  {
    v9 = v7 == 32;
    v10 = v4 + 1;
    v7 = *++v8;
    if ( !v9 )
      v10 = v4;
    v4 = v10;
  }
  while ( v7 );
  if ( v10 )
  {
    v11 = lstrlenW(lpString);
    v12 = ShStrW::SetSize(this, v11 + 1 + 2 * v4);
    if ( v12 >= 0 )
    {
      v13 = *((_DWORD *)this + 36);
      v14 = *((_QWORD *)this + 17);
      while ( 1 )
      {
        v16 = *lpString;
        if ( !*lpString )
          break;
        if ( (v16 == 35 || v16 == 63) && (a3 & 0x2000000) != 0 )
        {
          StringCchCopyW((char *)v14, v13, (char *)lpString);
          v14 += 2LL * lstrlenW((LPCWSTR)v14);
          break;
        }
        if ( v16 == 32 )
        {
          *(_DWORD *)v14 = 3276837;
          *(_WORD *)(v14 + 4) = 48;
          v14 += 6LL;
          v15 = -3;
        }
        else
        {
          *(_WORD *)v14 = v16;
          v14 += 2LL;
          v15 = -1;
        }
        ++lpString;
        v13 += v15;
      }
      *(_WORD *)v14 = 0;
    }
  }
  else
  {
LABEL_19:
    ShStrW::Reset(this);
    return (unsigned int)ShStrW::_SetStr((const unsigned __int16 **)this, lpString);
  }
  return (unsigned int)v12;
}
