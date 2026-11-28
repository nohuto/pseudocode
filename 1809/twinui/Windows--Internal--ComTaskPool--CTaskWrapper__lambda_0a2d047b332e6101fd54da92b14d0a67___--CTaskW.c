/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67___::CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67_____lambda_0a2d047b332e6101fd54da92b14d0a67___ @ 0x18030A4C4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___ @ 0x18030ADD0 (Windows--Internal--ComTaskPool--QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x1800F1048 (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67___::CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67_____lambda_0a2d047b332e6101fd54da92b14d0a67___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = *(_QWORD *)(a2 + 8);
  v8 = 0LL;
  *(_QWORD *)(a1 + 24) = v4;
  if ( &v8 != (__int64 *)a2 )
  {
    v5 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    v8 = v5;
  }
  *(_QWORD *)(a2 + 8) = 0LL;
  CMarshaledInterface::operator=((__int64 *)(a1 + 16), &v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  v6 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v6;
    *v6 = 0LL;
  }
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)a1 = &off_180484EB0;
  return a1;
}
