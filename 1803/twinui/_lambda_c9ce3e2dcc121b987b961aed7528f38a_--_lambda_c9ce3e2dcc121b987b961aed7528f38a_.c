/*
 * XREFs of _lambda_c9ce3e2dcc121b987b961aed7528f38a_::_lambda_c9ce3e2dcc121b987b961aed7528f38a_ @ 0x180135BA0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___ @ 0x180134B08 (Windows--Internal--ComTaskPool--QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c9ce3e2dcc121b987b961aed7528f38a___ @ 0x1801354E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_c9ce3e2dcc121b987b961aed7528f38a___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_c9ce3e2dcc121b987b961aed7528f38a_::_lambda_c9ce3e2dcc121b987b961aed7528f38a_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v2;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v3 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = v3;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  v4 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a1 + 80) = v4;
  *(_BYTE *)(a1 + 104) = 0;
  *(_BYTE *)(a2 + 104) = 1;
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(a2 + 112);
  return a1;
}
