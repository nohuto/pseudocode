/*
 * XREFs of sub_1803D734C @ 0x1803D734C
 * Callers:
 *     sub_1803D8980 @ 0x1803D8980 (sub_1803D8980.c)
 * Callees:
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     sub_18009D000 @ 0x18009D000 (sub_18009D000.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803D1BD0 @ 0x1803D1BD0 (sub_1803D1BD0.c)
 *     sub_18055A69C @ 0x18055A69C (sub_18055A69C.c)
 */

__int64 __fastcall sub_1803D734C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // eax
  int inited; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  bool v9; // zf
  DWORD v10; // ebx
  DWORD CurrentThreadId; // eax
  DirectUI::HWNDElement *v13; // [rsp+30h] [rbp-48h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180620B80, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( sub_18008B370(&ulCookie) )
  {
    v5 = sub_18009D000();
    *(_DWORD *)(a1 + 88) = v5;
    if ( v5 >= 0 )
    {
      inited = InitThread(2LL);
      *(_DWORD *)(a1 + 92) = inited;
      if ( inited >= 0 && (int)sub_1803D1BD0(&v13, *(_DWORD *)(a1 + 144) == 0, a1) >= 0 )
      {
        v8 = sub_18055A69C(v7, 1151LL, *(_QWORD *)(a1 + 96), sub_1803D1CA0, v13);
        if ( v8 )
        {
          v9 = *(_QWORD *)(a1 + 96) == 0LL;
          *(_QWORD *)(a1 + 104) = v8;
          if ( !v9 && (*(_BYTE *)(a1 + 116) & 1) == 0 )
          {
            v10 = *(_DWORD *)(a1 + 304);
            CurrentThreadId = GetCurrentThreadId();
            *(_DWORD *)(a1 + 308) = AttachThreadInput(CurrentThreadId, v10, 0);
          }
        }
      }
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)v16, &stru_180621350, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  return 1LL;
}
