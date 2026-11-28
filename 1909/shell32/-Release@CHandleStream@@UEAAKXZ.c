/*
 * XREFs of ?Release@CHandleStream@@UEAAKXZ @ 0x180420D60
 * Callers:
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804273B0 (-s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCHandleStream@@AEAAPEAXI@Z @ 0x18041CDB0 (--_GCHandleStream@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CHandleStream::Release(CHandleStream *this)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v2 = *((_DWORD *)this + 2);
  if ( v1 )
    CHandleStream::`scalar deleting destructor'((void **)this);
  return v2;
}
