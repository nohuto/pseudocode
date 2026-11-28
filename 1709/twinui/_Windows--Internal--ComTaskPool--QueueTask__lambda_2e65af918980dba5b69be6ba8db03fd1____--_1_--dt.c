/*
 * XREFs of _Windows::Internal::ComTaskPool::QueueTask__lambda_2e65af918980dba5b69be6ba8db03fd1____::_1_::dtor$2 @ 0x1802D382D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015F70C (--1-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2e65af918980dba5b69be6ba8db03fd1____::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)(a2 + 104));
  }
}
