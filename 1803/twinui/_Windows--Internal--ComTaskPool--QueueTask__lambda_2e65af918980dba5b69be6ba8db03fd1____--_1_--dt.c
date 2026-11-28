/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_2e65af918980dba5b69be6ba8db03fd1____::_1_::dtor$2 @ 0x18023B49D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180096038 (--1-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2e65af918980dba5b69be6ba8db03fd1____::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 80) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>((__int64 *)(a2 + 104));
  }
  return result;
}
