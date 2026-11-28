/*
 * XREFs of ?Release@CFTEnumAssocInfo@@UEAAKXZ @ 0x18047E030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFTEnumAssocInfo::Release(CFTEnumAssocInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFTEnumAssocInfo::`vftable';
    operator delete(this);
  }
  return v1;
}
