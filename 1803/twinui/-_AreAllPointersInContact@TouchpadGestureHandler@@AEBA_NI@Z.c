/*
 * XREFs of ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x180379A18
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803796A0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall TouchpadGestureHandler::_AreAllPointersInContact(TouchpadGestureHandler *this, UINT32 a2)
{
  bool v3; // di
  signed int v4; // eax
  size_t v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rdx
  signed int Error; // eax
  UINT32 v11; // r8d
  __int64 v12; // rdx
  POINTER_FLAGS pointerFlags; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 pointerCount; // [rsp+30h] [rbp+8h] BYREF
  int v17; // [rsp+34h] [rbp+Ch]
  UINT32 entriesCount; // [rsp+40h] [rbp+18h] BYREF

  v17 = HIDWORD(this);
  entriesCount = 0;
  pointerCount = 0;
  v3 = 1;
  if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, 0LL) || (v4 = ResultFromKnownLastError(), v4 >= 0) )
  {
    v5 = 96LL * entriesCount * pointerCount;
    if ( !is_mul_ok(entriesCount * pointerCount, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, v6)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v11 = 0;
        if ( entriesCount * pointerCount )
        {
          v12 = 0LL;
          do
          {
            if ( !v3 )
              break;
            ++v11;
            pointerFlags = v7[v12++].pointerFlags;
            v3 = (pointerFlags & 4) != 0;
          }
          while ( v11 < entriesCount * pointerCount );
        }
        goto LABEL_16;
      }
      v8 = (unsigned int)Error;
      v9 = 264LL;
    }
    else
    {
      v8 = 2147942414LL;
      v9 = 261LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)v8);
LABEL_16:
    operator delete[](v7);
    return v3;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    254LL,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
    (const char *)(unsigned int)v4);
  return v3;
}
