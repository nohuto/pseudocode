/*
 * XREFs of ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1800A9680
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1800A988C (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDCompAbstractThumbnail::RemoveFrame(CDCompAbstractThumbnail *this)
{
  _QWORD *v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // r8
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  char *v8; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (_QWORD *)((char *)this - 24);
  v8 = (char *)this - 24;
  if ( this != (CDCompAbstractThumbnail *)24 )
    (*(void (__fastcall **)(char *))(*v2 + 8LL))((char *)this - 24);
  v3 = v2[57];
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v3 + 24LL))(v3, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 19);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 136LL))(
           *((_QWORD *)this + 19),
           *((_QWORD *)this + 30));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v5);
    DCompThumbnailFrame::_DestroyFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 176));
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 19) + 136LL))(
           *((_QWORD *)this + 19),
           *((_QWORD *)this + 45));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v6);
    DCompThumbnailFrame::_DestroyFrameVisuals((CDCompAbstractThumbnail *)((char *)this + 296));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this - 1) + 136LL))(
      *((_QWORD *)this - 1),
      *((_QWORD *)this + 19));
    v7 = *((_QWORD *)this + 19);
    if ( v7 )
    {
      *((_QWORD *)this + 19) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( v8 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
}
