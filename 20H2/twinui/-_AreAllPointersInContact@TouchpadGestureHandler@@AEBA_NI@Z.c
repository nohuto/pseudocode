/*
 * XREFs of ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x1803C60F4
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803C5E60 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8BF4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall TouchpadGestureHandler::_AreAllPointersInContact(TouchpadGestureHandler *this, UINT32 a2)
{
  bool v3; // di
  signed int Error; // eax
  size_t v5; // rax
  POINTER_INFO *v6; // rbx
  unsigned __int64 v7; // r9
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  signed int v10; // eax
  UINT32 v11; // r8d
  __int64 v12; // rdx
  POINTER_INFO *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 pointerCount; // [rsp+40h] [rbp+8h] BYREF
  int v17; // [rsp+44h] [rbp+Ch]
  UINT32 entriesCount; // [rsp+50h] [rbp+18h] BYREF

  v17 = HIDWORD(this);
  v3 = 1;
  entriesCount = 0;
  pointerCount = 0;
  if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, 0LL) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v5 = 96LL * entriesCount * pointerCount;
    if ( !is_mul_ok(entriesCount * pointerCount, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6 == 0LL ? 0x8007000E : 0;
    v8 = retaddr;
    if ( v6 )
    {
      if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, v6) )
        v10 = 0;
      else
        v10 = ResultFromKnownLastError();
      v8 = retaddr;
      if ( v10 >= 0 )
      {
        v11 = 0;
        if ( entriesCount * pointerCount )
        {
          v12 = 0LL;
          do
          {
            if ( !v3 )
              break;
            v13 = &v6[v12];
            ++v11;
            ++v12;
            v3 = (v13->pointerFlags & 4) != 0;
          }
          while ( v11 < entriesCount * pointerCount );
        }
        goto LABEL_20;
      }
      v7 = (unsigned int)v10;
      v9 = 264LL;
    }
    else
    {
      v9 = 261LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v8,
      (void *)v9,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)v7);
LABEL_20:
    operator delete[](v6);
    return v3;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xFE,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
    (const char *)(unsigned int)Error);
  return v3;
}
