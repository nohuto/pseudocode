/*
 * XREFs of ?_IsHomeGroupSID@CSidResolver@@AEAAHPEAX@Z @ 0x180230278
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x18004DFA0 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 * Callees:
 *     ?GetPreferredHomeGroupSID@@YAJPEAPEAX@Z @ 0x1804B2670 (-GetPreferredHomeGroupSID@@YAJPEAPEAX@Z.c)
 */

__int64 __fastcall CSidResolver::_IsHomeGroupSID(CSidResolver *this, void *a2)
{
  void **v2; // rbx
  void *v4; // rdx
  unsigned int v5; // ebx

  v2 = (void **)((char *)this + 56);
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 == (void *)-1LL )
  {
    GetPreferredHomeGroupSID((void **)this + 7);
    v4 = *v2;
  }
  v5 = 0;
  if ( v4 )
    return EqualSid(a2, v4);
  return v5;
}
