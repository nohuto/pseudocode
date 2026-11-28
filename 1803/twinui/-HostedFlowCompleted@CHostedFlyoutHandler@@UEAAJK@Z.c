/*
 * XREFs of ?HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z @ 0x1800A4A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180017234 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A4B7C (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CHostedFlyoutHandler::HostedFlowCompleted(CHostedFlyoutHandler *this, int a2)
{
  unsigned __int64 v2; // r15
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  unsigned int v7; // ebp
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 5);
  v3 = 0LL;
  v12 = 0LL;
  v4 = 0LL;
  v7 = -2147023728;
  while ( v7 == -2147023728 && v4 < v2 )
  {
    v8 = *((_QWORD *)this + 4);
    v9 = *(_QWORD *)(v8 + 8 * v4);
    if ( *(_DWORD *)(v9 + 72) == a2 )
    {
      if ( v3 != v9 )
      {
        v12 = *(_QWORD *)(v8 + 8 * v4);
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&v12);
        v12 = v3;
        v3 = v9;
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v12);
      }
      if ( v4 < *((_QWORD *)this + 5) )
      {
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)(*((_QWORD *)this + 4) + 8 * v4));
        v10 = *((_QWORD *)this + 5);
        if ( v4 != v10 - 1 )
        {
          memmove(
            (void *)(*((_QWORD *)this + 4) + 8 * v4),
            (const void *)(*((_QWORD *)this + 4) + 8 * v4 + 8),
            8 * (v10 - v4) - 8);
          v10 = *((_QWORD *)this + 5);
        }
        v7 = 0;
        *((_QWORD *)this + 5) = v10 - 1;
      }
      else
      {
        v7 = -2147316575;
      }
    }
    ++v4;
  }
  v12 = v3;
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v12);
  return v7;
}
