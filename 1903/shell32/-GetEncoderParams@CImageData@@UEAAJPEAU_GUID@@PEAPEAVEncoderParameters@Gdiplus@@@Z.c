/*
 * XREFs of ?GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z @ 0x18029F190
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x18001161C (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CImageData::GetEncoderParams(CImageData *this, struct _GUID *a2, LPVOID *a3)
{
  int EncoderFromFormat; // ebx
  __int64 v6; // rsi
  int EncoderParameterListSize; // eax
  unsigned int v8; // esi
  struct EncoderParameters *v9; // rax
  __int64 v10; // rbx
  int EncoderParameterList; // eax
  SIZE_T cb; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v14; // [rsp+28h] [rbp-30h] BYREF

  EncoderFromFormat = -2147467259;
  if ( *((_QWORD *)this + 13) )
  {
    if ( a3 )
    {
      EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), a2, &v14);
      if ( EncoderFromFormat >= 0 )
      {
        v6 = *((_QWORD *)this + 13);
        LODWORD(cb) = 0;
        EncoderFromFormat = -2147467259;
        EncoderParameterListSize = GdipGetEncoderParameterListSize(*(_QWORD *)(v6 + 8), &v14, &cb);
        if ( EncoderParameterListSize )
          *(_DWORD *)(v6 + 16) = EncoderParameterListSize;
        v8 = cb;
        if ( (_DWORD)cb )
        {
          v9 = (struct EncoderParameters *)CoTaskMemAlloc((unsigned int)cb);
          *a3 = v9;
          if ( v9 )
          {
            v10 = *((_QWORD *)this + 13);
            EncoderParameterList = GdipGetEncoderParameterList(*(_QWORD *)(v10 + 8), &v14, v8, v9);
            if ( EncoderParameterList )
              *(_DWORD *)(v10 + 16) = EncoderParameterList;
            else
              EncoderParameterList = 0;
            if ( EncoderParameterList )
            {
              EncoderFromFormat = -2147467259;
              CoTaskMemFree(*a3);
              *a3 = 0LL;
            }
            else
            {
              return 0;
            }
          }
        }
      }
    }
  }
  return (unsigned int)EncoderFromFormat;
}
