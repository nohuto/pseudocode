/*
 * XREFs of PciInitializeHotPlugEventMap @ 0x1C005E50C
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C00385E4 (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciInitializeHotPlugEventMap(__int64 a1)
{
  _DWORD *v1; // rdi
  char v3; // al
  __int64 result; // rax

  v1 = (_DWORD *)(a1 + 216);
  memset((void *)(a1 + 216), 0, 0x38uLL);
  v3 = 0;
  if ( *(_BYTE *)(a1 + 208) )
  {
    if ( *(_BYTE *)(a1 + 209) )
    {
      *(_DWORD *)(a1 + 232) = 6;
      v3 = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 232) = 4;
    }
  }
  if ( *(_BYTE *)(a1 + 210) )
  {
    if ( v3 )
    {
      *(_DWORD *)(a1 + 224) = 2;
      *(_DWORD *)(a1 + 228) = 1;
      goto LABEL_12;
    }
    *(_DWORD *)(a1 + 224) = 5;
    v3 = 1;
    *(_DWORD *)(a1 + 228) = 3;
  }
  if ( v3 )
  {
    *v1 = 2;
    *(_DWORD *)(a1 + 220) = 1;
  }
  else
  {
    *v1 = 5;
    *(_DWORD *)(a1 + 220) = 3;
  }
LABEL_12:
  result = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(result + 177) )
  {
    *(_DWORD *)(a1 + 240) = 8;
    *(_DWORD *)(a1 + 244) = 7;
  }
  *(_DWORD *)(a1 + 248) = 9;
  return result;
}
