/*
 * XREFs of ??1?$CLocalSimpleArray@N$0PPPPPPPO@@@QAE@XZ @ 0x69B1B7B2
 * Callers:
 *     ??0CBaseOverlayHandler@@QAE@XZ @ 0x69BD8CA7 (--0CBaseOverlayHandler@@QAE@XZ.c)
 *     ??0CFilterSmoother@@AAE@PBNH0HHN@Z @ 0x69C36E77 (--0CFilterSmoother@@AAE@PBNH0HHN@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CLocalSimpleArray<double,4294967294>::~CLocalSimpleArray<double,4294967294>(void **this)
{
  void *v2; // ecx
  BOOL result; // eax

  v2 = *this;
  if ( v2 )
  {
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
  return result;
}
