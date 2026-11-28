/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18008CBF0
 * Callers:
 *     ??$emplace_back@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUploadEndpointDef@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18008D5A0 (--$emplace_back@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Diagnosti.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UploadEndpointDef *,Microsoft::Diagnostics::UploadEndpointDef *,std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
        char *a1,
        char *a2,
        char *a3)
{
  char *v3; // r10
  char *v4; // r9
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = (__int64)a3;
  v8 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 56;
      v4 = a3 + 56;
      v5 = a1 - a3 - 56;
      do
      {
        *((_QWORD *)v4 - 5) = 0LL;
        *((_QWORD *)v4 - 4) = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)&v4[v5];
        *((_OWORD *)a3 + 1) = *(_OWORD *)&v4[v5 + 16];
        *((_QWORD *)v3 - 5) = 0LL;
        *((_QWORD *)v3 - 4) = 7LL;
        *(_WORD *)&v4[v5] = 0;
        *((_QWORD *)v4 - 1) = 0LL;
        *(_QWORD *)v4 = 0LL;
        *(_OWORD *)(v4 - 24) = *(_OWORD *)(v3 - 24);
        *(_OWORD *)(v4 - 8) = *(_OWORD *)(v3 - 8);
        *((_QWORD *)v3 - 1) = 0LL;
        *(_QWORD *)v3 = 7LL;
        *((_WORD *)v3 - 12) = 0;
        v4[8] = v3[8];
        *((_WORD *)v4 + 8) = *((_WORD *)v3 + 8);
        *((_QWORD *)v4 + 5) = 0LL;
        *((_QWORD *)v4 + 6) = 0LL;
        *(_OWORD *)(v4 + 24) = *(_OWORD *)(v3 + 24);
        *(_OWORD *)(v4 + 40) = *(_OWORD *)(v3 + 40);
        *((_QWORD *)v3 + 5) = 0LL;
        *((_QWORD *)v3 + 6) = 7LL;
        *((_WORD *)v3 + 12) = 0;
        a3 += 112;
        v7 = (__int64)a3;
        v4 += 112;
        v3 += 112;
      }
      while ( &v4[v5] != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(v8, v7);
    throw;
  }
  return a3;
}
