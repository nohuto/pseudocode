/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801DD610
 * Callers:
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x1800A4340 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x1800A4350 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     BindCtx_AddObjectParam @ 0x1801DDBF0 (BindCtx_AddObjectParam.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x1801DDC6C (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    operator delete(this);
    return 0LL;
  }
  return result;
}
