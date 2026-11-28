/*
 * XREFs of _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x180084170
 * Callers:
 *     CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x18008359C (CPlaybackManager--ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c785ec2fede345fb65fc7503a339b520_::operator()(
        IImmersiveApplication *pApplication,
        __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( pApplication->QueryInterface
    || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2), (int)result >= 0) )
  {
    if ( !pApplication[1].QueryInterface )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2);
    if ( (int)result >= 0 )
    {
      if ( !pApplication[2].QueryInterface )
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
      if ( (int)result >= 0 && !pApplication[3].QueryInterface )
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 168LL))(a2);
    }
  }
  return result;
}
