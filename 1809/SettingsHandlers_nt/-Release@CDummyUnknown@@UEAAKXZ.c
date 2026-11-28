/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x18020AC20
 * Callers:
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x18008AAE0 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x18008AAF0 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     BindCtx_AddObjectParam @ 0x18020B200 (BindCtx_AddObjectParam.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x18020B2A4 (BindCtx_RegisterFolderEnumMode.c)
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
