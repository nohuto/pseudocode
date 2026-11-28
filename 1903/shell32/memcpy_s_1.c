/*
 * XREFs of memcpy_s_1 @ 0x18026A6D0
 * Callers:
 *     ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z @ 0x180269110 (-GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x180106A66 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_1(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v7; // rax
  errno_t v8; // ebx

  if ( !SourceSize )
    return 0;
  if ( !Destination )
    goto LABEL_4;
  if ( Source && SourceSize <= 0x250 )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, 0x250uLL);
  if ( !Source )
  {
LABEL_4:
    v7 = (errno_t *)_o__errno(Destination);
    v8 = 22;
LABEL_5:
    *v7 = v8;
    invalid_parameter_noinfo();
    return v8;
  }
  if ( SourceSize > 0x250 )
  {
    v7 = (errno_t *)_o__errno(Destination);
    v8 = 34;
    goto LABEL_5;
  }
  return 22;
}
