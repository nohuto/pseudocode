/*
 * XREFs of ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803C8F00
 * Callers:
 *     _lambda_44032286be1f5a89a40e5a39006d9d6b_::operator() @ 0x1803C762C (_lambda_44032286be1f5a89a40e5a39006d9d6b_--operator().c)
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x1803C7D70 (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x18043262C (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
        Windows::Internal::FilePlaceholderHelper *this,
        struct IFilePlaceholderCallback *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( this )
    return (*(__int64 (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, struct IFilePlaceholderCallback *))(*(_QWORD *)this + 24LL))(
             this,
             a2);
  return result;
}
