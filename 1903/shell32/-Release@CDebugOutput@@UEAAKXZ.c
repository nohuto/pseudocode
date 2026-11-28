/*
 * XREFs of ?Release@CDebugOutput@@UEAAKXZ @ 0x1801CC470
 * Callers:
 *     ?CDebugOutput_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2434 (-CDebugOutput_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDebugOutput::Release(CDebugOutput *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this);
  return v1;
}
