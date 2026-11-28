/*
 * XREFs of ?ReadRegStringValue@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEBGPEAGK@Z @ 0x1800F8B58
 * Callers:
 *     ?ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGK@Z @ 0x1800F8AFC (-ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BrowserChannels::Private::ReadRegStringValue(
        HKEY key,
        const wchar_t *value_name,
        wchar_t *buffer,
        unsigned int buffer_length_in_characters)
{
  DWORD type[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int buffer_length_in_bytes; // [rsp+78h] [rbp+20h] BYREF

  buffer_length_in_bytes = 2 * buffer_length_in_characters;
  return RegGetValueW(key, 0LL, value_name, 2u, type, buffer, &buffer_length_in_bytes) == 0;
}
