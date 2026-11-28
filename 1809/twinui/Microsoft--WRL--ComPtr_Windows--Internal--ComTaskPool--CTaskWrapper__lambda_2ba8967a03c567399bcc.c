/*
 * XREFs of Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____ @ 0x1800AA984
 * Callers:
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84_____lambda_dd395a8e0e4d0f6efe28bb9e595aea84____::_1_::dtor$0 @ 0x1800AA801 (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd395a8e0e4d.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1_____lambda_2e65af918980dba5b69be6ba8db03fd1____::_1_::dtor$0 @ 0x1802A963D (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e65af918980.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8____::_1_::dtor$0 @ 0x18042208D (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba8967a03c5.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 */

int __fastcall Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v2) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
                    v2,
                    a2);
  }
  return v2;
}
