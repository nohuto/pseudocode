/*
 * XREFs of ?GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z @ 0x180243670
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x18001A640 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CImageData::GetEncoderParams(CImageData *this, struct _GUID *a2, LPVOID *a3)
{
  signed int EncoderFromFormat; // ebx
  __int64 v6; // rsi
  int EncoderParameterListSize; // eax
  unsigned int v8; // esi
  struct EncoderParameters *v9; // rax
  __int64 v10; // rbx
  int EncoderParameterList; // eax
  int v12; // ecx
  SIZE_T cb; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v15; // [rsp+28h] [rbp-30h] BYREF

  EncoderFromFormat = -2147467259;
  if ( *((_QWORD *)this + 13) )
  {
    if ( a3 )
    {
      EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), a2, &v15);
      if ( EncoderFromFormat >= 0 )
      {
        v6 = *((_QWORD *)this + 13);
        LODWORD(cb) = 0;
        EncoderFromFormat = -2147467259;
        EncoderParameterListSize = GdipGetEncoderParameterListSize(*(_QWORD *)(v6 + 8), &v15, &cb);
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
            EncoderParameterList = GdipGetEncoderParameterList(*(_QWORD *)(v10 + 8), &v15, v8, v9);
            v12 = EncoderParameterList;
            if ( EncoderParameterList )
              *(_DWORD *)(v10 + 16) = EncoderParameterList;
            else
              v12 = 0;
            EncoderFromFormat = v12 != 0 ? 0x80004005 : 0;
            if ( v12 )
            {
              CoTaskMemFree(*a3);
              *a3 = 0LL;
            }
          }
        }
      }
    }
  }
  return (unsigned int)EncoderFromFormat;
}
