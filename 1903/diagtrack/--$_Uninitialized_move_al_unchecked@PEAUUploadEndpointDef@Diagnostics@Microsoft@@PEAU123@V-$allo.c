/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@QEAU123@1AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180093BA8
 * Callers:
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800904F4 (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UploadEndpointDef *,Microsoft::Diagnostics::UploadEndpointDef *,std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _OWORD *v3; // r9
  _QWORD *v4; // r10
  __int64 v5; // r8
  char v6; // al

  v3 = (_OWORD *)a3;
  if ( a1 != a2 )
  {
    v4 = (_QWORD *)(a3 + 56);
    v5 = a1 + 56;
    do
    {
      *(v4 - 5) = 0LL;
      *(v4 - 4) = 0LL;
      *v3 = *(_OWORD *)(v5 - 56);
      v3[1] = *(_OWORD *)(v5 - 40);
      *(_QWORD *)(v5 - 40) = 0LL;
      v3 += 7;
      *(_QWORD *)(v5 - 32) = 7LL;
      *(_WORD *)(v5 - 56) = 0;
      *(v4 - 1) = 0LL;
      *v4 = 0LL;
      v4 += 14;
      *(_OWORD *)(v4 - 17) = *(_OWORD *)(v5 - 24);
      *(_OWORD *)(v4 - 15) = *(_OWORD *)(v5 - 8);
      *(_QWORD *)(v5 - 8) = 0LL;
      *(_QWORD *)v5 = 7LL;
      *(_WORD *)(v5 - 24) = 0;
      v6 = *(_BYTE *)(v5 + 8);
      v5 += 112LL;
      *((_BYTE *)v4 - 104) = v6;
      *((_WORD *)v4 - 48) = *(_WORD *)(v5 - 96);
      *(v4 - 9) = 0LL;
      *(v4 - 8) = 0LL;
      *(_OWORD *)(v4 - 11) = *(_OWORD *)(v5 - 88);
      *(_OWORD *)(v4 - 9) = *(_OWORD *)(v5 - 72);
      *(_QWORD *)(v5 - 72) = 0LL;
      *(_QWORD *)(v5 - 64) = 7LL;
      *(_WORD *)(v5 - 88) = 0;
    }
    while ( v5 - 56 != a2 );
  }
  return v3;
}
