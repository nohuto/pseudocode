/*
 * XREFs of ?CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResourcesData_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8)
{
  *a8 = 0LL;
  if ( (a6 & 4) == 0 || a5 )
    return CHandleStream::s_CreateInstance(a2, a6, a7, a8);
  else
    return Windows::Internal::FilePlaceholderHelper::FilePlaceholder_BindToPrimaryStream(a3, 0LL, 0LL, 1LL, 0LL, a7, a8);
}
