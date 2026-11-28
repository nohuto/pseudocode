/*
 * XREFs of TcpCcmInitialize @ 0x1C014DEFC
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0039B50 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     CubicInitializeConnection @ 0x1C014A190 (CubicInitializeConnection.c)
 */

__int64 __fastcall TcpCcmInitialize(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  __int64 v4; // rcx
  _WORD *v5; // rdi
  __int64 v6; // rdi

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 632) & 7) != 1 )
  {
    switch ( *(_BYTE *)(a1 + 632) & 7 )
    {
      case 2:
        v6 = a1 + 208;
        if ( a1 != -208 )
        {
          memset((void *)(a1 + 208), 0, 0x40uLL);
          *(_QWORD *)(v6 + 20) = 0LL;
          *(_WORD *)(v6 + 28) = -1;
          *(_WORD *)(v6 + 30) = 0;
          *(_DWORD *)(v6 + 32) = 0;
          *(_DWORD *)(v6 + 44) = 0;
          *(_QWORD *)(v6 + 8) = v6;
          *(_QWORD *)v6 = v6;
          *(_DWORD *)(v6 + 56) = 45000;
          goto LABEL_10;
        }
        break;
      case 3:
        if ( a1 != -208 )
        {
          *(_QWORD *)(a1 + 208) = 0LL;
          *(_QWORD *)(a1 + 216) = 0LL;
          *(_QWORD *)(a1 + 224) = 0LL;
          goto LABEL_19;
        }
        break;
      case 4:
        v3 = a1 + 208;
        memset((void *)(a1 + 208), 0, 0x38uLL);
        v4 = 8LL;
        *(_WORD *)(v3 + 20) = LedbatCfgTargetDelay;
        *(_WORD *)v3 = LedbatCfgTargetDelay;
        *(_DWORD *)(v3 + 2) = 2147450879;
        *(_DWORD *)(v3 + 8) = 2147450879;
        *(_DWORD *)(v3 + 12) = 2147450879;
        v5 = (_WORD *)(v3 + 40);
        while ( v4 )
        {
          *v5++ = 0x7FFF;
          --v4;
        }
LABEL_10:
        v2 = 0;
        goto LABEL_19;
      case 5:
        v2 = CubicInitializeConnection(
               a1 + 208,
               *(_DWORD *)(a1 + 192),
               *(_DWORD *)(a1 + 196),
               *(_DWORD *)(a1 + 128),
               *(_BYTE *)(*(_QWORD *)(a1 + 16) + 221LL));
        goto LABEL_18;
      default:
LABEL_19:
        *(_WORD *)(a1 + 642) |= 0x800u;
        return (unsigned int)v2;
    }
    return (unsigned int)-1073741811;
  }
  if ( a1 == -208 )
    return (unsigned int)-1073741811;
  *(_DWORD *)(a1 + 208) = 0;
LABEL_18:
  if ( v2 >= 0 )
    goto LABEL_19;
  return (unsigned int)v2;
}
