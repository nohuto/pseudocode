/*
 * XREFs of ?AllocAndLoadStringHelper@@YAPEAGI@Z @ 0x14004EBCC
 * Callers:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 */

unsigned __int16 *__fastcall AllocAndLoadStringHelper(unsigned __int16 a1)
{
  char v1; // di
  void *v2; // rbp
  HRSRC Resource; // rax
  HGLOBAL v4; // rax
  _WORD *v5; // rax
  unsigned __int16 v6; // si
  char *v7; // rbx
  int i; // edi
  char *v9; // rbx
  void *v10; // rax

  v1 = a1;
  v2 = 0LL;
  Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( Resource )
  {
    v4 = LoadResource(0LL, Resource);
    if ( v4 )
    {
      v5 = LockResource(v4);
      if ( v5 )
      {
        v6 = *v5;
        v7 = (char *)(v5 + 1);
        for ( i = v1 & 0xF; i; --i )
        {
          v9 = &v7[2 * v6];
          v6 = *(_WORD *)v9;
          v7 = v9 + 2;
        }
        v10 = WLAlloc(2LL * ((unsigned int)v6 + 1));
        v2 = v10;
        if ( v10 )
          memcpy_0(v10, v7, 2LL * v6);
      }
    }
  }
  return (unsigned __int16 *)v2;
}
