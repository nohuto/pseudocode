/*
 * XREFs of ?SetPlaceholderStatesAsync@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@@Z @ 0x1803632F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholder::SetPlaceholderStatesAsync(
        CFilePlaceholder *this,
        __int64 a2,
        __int64 a3,
        struct IFilePlaceholderCallback *a4)
{
  return (*(__int64 (__fastcall **)(CFilePlaceholder *, __int64, __int64, struct IFilePlaceholderCallback *, _QWORD))(*(_QWORD *)this + 40LL))(
           this,
           a2,
           a3,
           a4,
           0LL);
}
