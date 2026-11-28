/*
 * XREFs of ?InternalResumeRT@CComCatCacheTask@@MEAAJXZ @ 0x1802AA120
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x1802AA7B8 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 */

__int64 __fastcall CComCatCacheTask::InternalResumeRT(CComCatCacheTask *this)
{
  int v2; // eax
  void *v3; // rcx
  unsigned int v4; // edi

  v2 = _WriteClassesOfCategories(
         *((_DWORD *)this + 18),
         *((const struct _GUID **)this + 10),
         *((_DWORD *)this + 19),
         *((const struct _GUID **)this + 11),
         *((_DWORD *)this + 24));
  v3 = (void *)*((_QWORD *)this + 13);
  v4 = v2;
  if ( v3 )
    SetEvent(v3);
  return v4;
}
