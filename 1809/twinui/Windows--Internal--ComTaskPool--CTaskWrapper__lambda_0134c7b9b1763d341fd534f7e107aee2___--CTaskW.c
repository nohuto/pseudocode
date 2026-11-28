/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2___::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2_____lambda_0134c7b9b1763d341fd534f7e107aee2___ @ 0x1801858DC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0134c7b9b1763d341fd534f7e107aee2___ @ 0x180186D24 (Windows--Internal--ComTaskPool--QueueTask__lambda_0134c7b9b1763d341fd534f7e107aee2___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2___::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2_____lambda_0134c7b9b1763d341fd534f7e107aee2___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = v4;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 56);
  v5 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = v5;
  *(_BYTE *)(a1 + 80) = 0;
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 84);
  *(_QWORD *)a1 = &off_18046DFB0;
  return a1;
}
